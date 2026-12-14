#!/usr/bin/env bash
# c-exam-clings 一键初始化脚本（幂等，可重复运行）
#
# 可选环境变量（国内网络加速）:
#   UV_DEFAULT_INDEX=https://pypi.tuna.tsinghua.edu.cn/simple
#   CLINGS_REPO_URL=git+https://gh-proxy.com/https://github.com/Lingrui-Studio/clings.git
#   CLINGS_FORCE_INSTALL=1   # 或传参 --upgrade 强制重装 clings
set -euo pipefail

ORIG_PATH="${PATH:-}"
export PATH="$HOME/.local/bin:$HOME/.cargo/bin:$PATH"

FORCE_INSTALL="${CLINGS_FORCE_INSTALL:-0}"
for arg in "$@"; do
    case "$arg" in
        --upgrade|--force|-f)
            FORCE_INSTALL=1
            ;;
        -h|--help)
            cat <<'EOF'
用法: bash setup.sh [--upgrade]

选项:
  --upgrade, -f   强制重新安装/升级 clings CLI 工具
  -h, --help      显示本帮助信息

国内镜像加速示例:
  UV_DEFAULT_INDEX=https://pypi.tuna.tsinghua.edu.cn/simple bash setup.sh
EOF
            exit 0
            ;;
    esac
done

# 颜色输出（非 TTY 时自动降级）
if [ -t 1 ]; then
    C_GREEN='\033[0;32m'
    C_YELLOW='\033[0;33m'
    C_RED='\033[0;31m'
    C_CYAN='\033[0;36m'
    C_BOLD='\033[1m'
    C_RESET='\033[0m'
else
    C_GREEN='' C_YELLOW='' C_RED='' C_CYAN='' C_BOLD='' C_RESET=''
fi

info() { printf "${C_CYAN}[INFO]${C_RESET} %s\n" "$*"; }
ok()   { printf "${C_GREEN}[ OK ]${C_RESET} %s\n" "$*"; }
warn() { printf "${C_YELLOW}[WARN]${C_RESET} %s\n" "$*" >&2; }
err()  { printf "${C_RED}[ERR ]${C_RESET} %s\n" "$*" >&2; }

# 1. 检测操作系统与发行版
detect_platform() {
    local uname_s
    uname_s="$(uname -s 2>/dev/null || echo Unknown)"
    case "$uname_s" in
        Darwin)
            PLATFORM="macos"
            DISTRO="macOS"
            ;;
        Linux)
            if grep -qiE 'microsoft|wsl' /proc/version 2>/dev/null; then
                PLATFORM="wsl"
            else
                PLATFORM="linux"
            fi
            if [ -r /etc/os-release ]; then
                # shellcheck disable=SC1091
                . /etc/os-release
                DISTRO="${ID:-linux}"
            else
                DISTRO="linux"
            fi
            ;;
        MINGW*|MSYS*|CYGWIN*)
            PLATFORM="windows_bash"
            DISTRO="msys2"
            ;;
        *)
            PLATFORM="unknown"
            DISTRO="unknown"
            ;;
    esac
}

print_compiler_install_hint() {
    echo "" >&2
    err "未检测到可用的 C 编译器 (gcc / clang)！"
    echo "请根据你的系统执行以下命令安装后，再重新运行 bash setup.sh：" >&2
    case "$PLATFORM:$DISTRO" in
        macos:*)
            echo "  xcode-select --install" >&2
            ;;
        *:ubuntu|*:debian|*:linuxmint|*:pop)
            echo "  sudo apt update && sudo apt install -y build-essential gdb git" >&2
            ;;
        *:fedora|*:rhel|*:centos|*:rocky|*:almalinux)
            echo "  sudo dnf install -y gcc make gdb git" >&2
            ;;
        *:arch|*:manjaro|*:endeavouros)
            echo "  sudo pacman -S --needed base-devel gdb git" >&2
            ;;
        *:opensuse*|*:suse*)
            echo "  sudo zypper install -y gcc make gdb git" >&2
            ;;
        windows_bash:*)
            echo "  强烈建议使用 WSL (在 PowerShell 运行 wsl --install) 或 GitHub Codespaces。" >&2
            echo "  如坚持使用 Windows 裸机，请在 MSYS2 UCRT64 终端执行：" >&2
            echo "    pacman -S --needed mingw-w64-ucrt-x86_64-gcc make" >&2
            ;;
        *)
            echo "  请使用系统包管理器安装 gcc (或 clang) 和 make。" >&2
            ;;
    esac
}

detect_platform
info "检测到运行环境: ${PLATFORM} (${DISTRO})"

# 2. 检查 C 编译器与基础工具
COMPILER=""
if [ -n "${CC:-}" ] && command -v "$CC" >/dev/null 2>&1; then
    COMPILER="$CC"
elif command -v gcc >/dev/null 2>&1; then
    COMPILER="gcc"
elif command -v clang >/dev/null 2>&1; then
    COMPILER="clang"
fi

if [ -z "$COMPILER" ]; then
    print_compiler_install_hint
    exit 1
fi
ok "检测到 C 编译器: $("$COMPILER" --version | head -n 1)"

if ! command -v git >/dev/null 2>&1; then
    warn "未检测到 git；clings reset 重置单题功能依赖 git，建议安装。"
fi

# 3. 检查并安装 uv
if command -v uv >/dev/null 2>&1; then
    ok "检测到 uv: $(uv --version)"
else
    info "未找到 uv，正在自动安装..."
    UV_INSTALL_DIR="${UV_INSTALL_DIR:-$HOME/.local/bin}"
    export UV_INSTALL_DIR
    UV_INSTALLER_URL="${UV_INSTALLER_URL:-https://astral.sh/uv/install.sh}"

    install_uv_ok=0
    if command -v curl >/dev/null 2>&1; then
        curl -LsSf "$UV_INSTALLER_URL" | sh && install_uv_ok=1
    elif command -v wget >/dev/null 2>&1; then
        wget -qO- "$UV_INSTALLER_URL" | sh && install_uv_ok=1
    else
        err "安装 uv 需要 curl 或 wget，请先安装其中之一（或使用 pip install --user uv）。"
        exit 1
    fi

    export PATH="$UV_INSTALL_DIR:$PATH"
    if [ "$install_uv_ok" -ne 1 ] || ! command -v uv >/dev/null 2>&1; then
        err "uv 安装失败！可能由于网络连接 GitHub / astral.sh 受阻。"
        echo "排查建议：" >&2
        echo "  1) 若已有 Python 3.11+，可用国内源通过 pip 安装 uv：" >&2
        echo "       pip install -i https://pypi.tuna.tsinghua.edu.cn/simple --user uv" >&2
        echo "  2) 确认代理/网络畅通后重新运行: bash setup.sh" >&2
        exit 1
    fi
    ok "uv 安装完成: $(uv --version)"
fi

# 4. 检查并安装 clings CLI
CLINGS_REPO_URL="${CLINGS_REPO_URL:-git+https://github.com/Lingrui-Studio/clings.git}"

if command -v clings >/dev/null 2>&1 && [ "$FORCE_INSTALL" != "1" ]; then
    ok "检测到已安装 clings: $(clings --version 2>/dev/null || echo 'installed')（如需重装请运行 bash setup.sh --upgrade）"
else
    info "正在安装 clings CLI (${CLINGS_REPO_URL})..."
    UV_ARGS=(tool install --force)
    if [ -n "${UV_DEFAULT_INDEX:-}" ]; then
        info "使用自定义 PyPI 镜像源: ${UV_DEFAULT_INDEX}"
        UV_ARGS+=(--default-index "$UV_DEFAULT_INDEX")
    elif [ -n "${PIP_INDEX_URL:-}" ]; then
        info "使用 PIP_INDEX_URL 镜像源: ${PIP_INDEX_URL}"
        UV_ARGS+=(--default-index "$PIP_INDEX_URL")
    fi

    if ! uv "${UV_ARGS[@]}" "$CLINGS_REPO_URL"; then
        err "clings 安装失败！"
        echo "常见排查方案：" >&2
        echo "  1) 国内 PyPI 加速：" >&2
        echo "       UV_DEFAULT_INDEX=https://pypi.tuna.tsinghua.edu.cn/simple bash setup.sh" >&2
        echo "  2) GitHub 拉取慢时可指定镜像地址：" >&2
        echo "       CLINGS_REPO_URL=git+https://<你的镜像前缀>/https://github.com/Lingrui-Studio/clings.git bash setup.sh" >&2
        echo "  3) 检查是否安装了 git 且能访问 GitHub。" >&2
        exit 1
    fi
    ok "clings 安装完成: $(clings --version 2>/dev/null || echo 'ok')"
fi

# 4.5 WSL 环境终端超链接兼容修复
# 背景: clings 默认输出 OSC 8 `file:///home/...` 超链接，在 Windows VS Code + WSL 中
# Ctrl+Click 会把 Linux 路径交给 Windows 外壳打开，触发「系统找不到指定的文件 (0x2)」。
# 在 WSL 中改为输出纯相对路径，VS Code 可直接按工作区路径定位并在编辑器内打开。
patch_clings_wsl_hyperlink() {
    local clings_bin clings_py patch_status
    clings_bin="$(command -v clings || true)"
    [ -n "$clings_bin" ] || return 0

    clings_py="$(head -n 1 "$clings_bin" 2>/dev/null | sed 's/^#!//' | awk '{print $1}')"
    if [ -z "$clings_py" ] || [ ! -x "$clings_py" ] || echo "$clings_py" | grep -q '/env$'; then
        clings_py="python3"
    fi

    patch_status="$("$clings_py" - <<'PY' 2>/dev/null || echo "FAILED"
import inspect
import py_compile
from pathlib import Path
import clings.utils as u

p = Path(inspect.getfile(u))
text = p.read_text(encoding="utf-8")
marker = "# [clings-uestc] WSL terminal hyperlink compatibility"
if marker in text:
    print("ALREADY_PATCHED")
    raise SystemExit(0)

old = '''def terminal_hyperlink(path: Path, display: str | None = None) -> str:
    """Create an OSC 8 terminal hyperlink for clickable file paths."""
    abs_path = path.resolve()
    if display is None:
        display = str(path)
    uri = abs_path.as_uri()
    return f"\\x1b]8;;{uri}\\x1b\\\\{display}\\x1b]8;;\\x1b\\\\"'''

new = '''def _is_wsl() -> bool:
    if "WSL_DISTRO_NAME" in os.environ or "WSL_INTEROP" in os.environ:
        return True
    try:
        return "microsoft" in Path("/proc/version").read_text(encoding="utf-8", errors="ignore").lower()
    except OSError:
        return False


def terminal_hyperlink(path: Path, display: str | None = None) -> str:
    """Create an OSC 8 terminal hyperlink for clickable file paths."""
    # [clings-uestc] WSL terminal hyperlink compatibility
    abs_path = path.resolve()
    if display is None:
        display = str(path)
    if _is_wsl() and os.environ.get("CLINGS_OSC8") != "1":
        return display
    uri = abs_path.as_uri()
    return f"\\x1b]8;;{uri}\\x1b\\\\{display}\\x1b]8;;\\x1b\\\\"'''

if old not in text:
    print("SKIPPED")
    raise SystemExit(0)

try:
    p.write_text(text.replace(old, new, 1), encoding="utf-8")
    py_compile.compile(str(p), doraise=True)
    print("PATCHED")
except OSError:
    print("READONLY")
PY
)"
    case "$patch_status" in
        PATCHED)
            ok "已应用 WSL + VS Code 终端文件点击兼容修复（避免 Ctrl+Click 报 0x2）"
            ;;
        ALREADY_PATCHED)
            ok "WSL + VS Code 终端文件点击兼容修复已就绪"
            ;;
        SKIPPED)
            info "clings 终端超链接实现已更新，跳过 WSL 兼容补丁"
            ;;
        READONLY)
            warn "clings 安装目录为只读，跳过超链接补丁（可通过 CLINGS_EDITOR=code clings 自动打开文件）"
            ;;
        *)
            warn "WSL 终端超链接兼容补丁未能应用（不影响编译评测，可通过 CLINGS_EDITOR=code clings 自动打开文件）"
            ;;
    esac
}

if [ "$PLATFORM" = "wsl" ]; then
    patch_clings_wsl_hyperlink
fi

# 5. 运行 clings doctor 冒烟自检
echo ""
info "正在运行 clings doctor 环境自检..."
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
cd "$SCRIPT_DIR"
clings doctor

# 6. 检查 PATH 提示与下一步指引
echo ""
ok "环境初始化与冒烟自检全部通过！"

case ":$ORIG_PATH:" in
    *":$HOME/.local/bin:"*) ;;
    *)
        echo ""
        warn "检测到 ~/.local/bin 尚未在你的当前 PATH 中。"
        echo "如稍后提示 'clings: command not found'，请先执行："
        echo "  echo 'export PATH=\"\$HOME/.local/bin:\$PATH\"' >> ~/.bashrc && source ~/.bashrc"
        echo "（macOS zsh 用户请把 ~/.bashrc 替换为 ~/.zshrc）"
        ;;
esac

echo ""
printf "${C_BOLD}下一步开始刷题：${C_RESET}\n"
echo "  clings                  # 启动交互式刷题模式（保存文件即自动评测）"
echo "  clings list             # 查看全部 53 道真题进度"
echo "  clings watch 大一上      # 专刷大一上 C 语言真题（36 题）"
echo "  clings watch 大一下      # 专刷大一下 数据结构真题（17 题）"
if [ "$PLATFORM" = "wsl" ] && command -v code >/dev/null 2>&1; then
    echo ""
    echo "💡 WSL + VS Code 小技巧：运行 CLINGS_EDITOR=code clings 可在切题时自动用 VS Code 打开当前源码。"
fi
