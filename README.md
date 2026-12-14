# 🐣 Clings-UESTC — 电子科大 C 语言 & 数据结构历年真题交互刷题库

[![CI](https://github.com/pigeon160/clings-uestc/actions/workflows/ci.yml/badge.svg)](https://github.com/pigeon160/clings-uestc/actions/workflows/ci.yml)
[![License: MIT](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)
[![Open in GitHub Codespaces](https://github.com/codespaces/badge.svg)](https://codespaces.new/pigeon160/clings-uestc)

> **保存代码即自动编译、运行测试、即时反馈** —— 像刷 Rustlings 一样，在终端里高效刷透电子科技大学大一上《程序设计与算法 I（C 语言）》与大一下《程序设计与算法 II（数据结构）》iCoding 历年机考真题！

---

## 这是什么？

**Clings-UESTC** 基于 Rustlings 风格的 C 语言练习工具 [`clings`](https://github.com/Lingrui-Studio/clings) 构建：

- **开袋即食**：不用手写 `Makefile`，不用反复复制粘贴输入样例，保存 `.c` 文件自动编译并跑完全部公开 + 边界测试；
- **还原 iCoding 考场**：完整覆盖两类机考题型：
  - **A 类（标准 I/O 编程题）**：编写完整 `main()`，通过 `stdin`/`stdout` 交互（联动题通过只读 `provided.c` 预置前置函数）；
  - **B 类（iCoding 函数题）**：给定结构体与函数原型，只需补全核心函数，由只读 `harness.c` 自动驱动（含边界 `assert` 单元测试 + 多组 `stdin`/`stdout` 用例）；
- **全部经过严格体检**：全部 **53 道真题、338 组测试用例** 的参考答案均已通过 `gcc -std=c11 -Wall -Wextra -pedantic -Werror` 与 `ASan + LSan + UBSan` 零警告、零内存泄漏、零未定义行为验证，并修正了原题/原参考解答中的 25 处常见坑点。

---

## 收录范围（共 53 题 · 338 组测试用例）

按**学期 / 年份 / 套卷**清晰隔离，大一上与大一下互不干扰，支持一键按学期刷题：

### 大一上 · 程序设计与算法 I（C 语言，36 题 · 232 组用例）

| Unit | 目录 (`exercises/term1_c/...`) | 原题号段 | 题数 | 题型分布 | 核心考点 |
|---|---|---|---:|---|---|
| `unit1` (`L01`) | [`2021_icoding_set1/`](exercises/term1_c/2021_icoding_set1/) | `#133` ~ `#141` | 9 题 | A 类 5 + B 类 4 | 日期比较、级数近似、数组最值、字符串处理、链表头插 |
| `unit2` (`L02`) | [`2022_icoding_set2/`](exercises/term1_c/2022_icoding_set2/) | `#166` ~ `#171` | 6 题 | A 类 3 + B 类 3 | 格式化 I/O、因子和与亲密数对、指针镜像、带头结点链表排序 |
| `unit3` (`L03`) | [`2022_icoding_final/`](exercises/term1_c/2022_icoding_final/) | `#188` ~ `#193` | 6 题 | B 类 6 | 海伦公式、完全数、斐波那契迭代、压缩三角方阵、首尾去空格、结构体数组排序 |
| `unit4` (`L04`) | [`2023_icoding_final/`](exercises/term1_c/2023_icoding_final/) | `#204` ~ `#215` | 12 题 | A 类 3 + B 类 9 | 顺序表、进制转换、集合交集、字符串提取与替换、质数区间和 |
| `unit5` (`L05`) | [`2023_icoding_archive/`](exercises/term1_c/2023_icoding_archive/) | `#212/#214/#215 (弃)` | 3 题 | B 类 3 | 最值查找、逆序打印、爬楼梯递推 |

### 大一下 · 程序设计与算法 II（数据结构，17 题 · 106 组用例）

| Unit | 目录 (`exercises/term2_ds/...`) | 原题号段 | 题数 | 题型分布 | 核心考点 |
|---|---|---|---:|---|---|
| `unit6` (`L06`) | [`2020_ds_classic/`](exercises/term2_ds/2020_ds_classic/) | `#113,#120,#127,#160,#162,#163` | 6 题 | B 类 6 | 尾指针循环链队列、非递归先序、邻接矩阵、顺序表归并、BST 层序、线性探测哈希 |
| `unit7` (`L07`) | [`2021_ds_final/`](exercises/term2_ds/2021_ds_final/) | `#176` ~ `#180`, `#182` | 6 题 | B 类 6 | 顺序表原地移除、单链表共享结点、栈消递归反转、镜像二叉树、孩子-兄弟树层序、哈希排序 |
| `unit8` (`L08`) | [`2022_ds_final/`](exercises/term2_ds/2022_ds_final/) | `#197` ~ `#201` | 5 题 | B 类 5 | 顺序表滤偶数、外部栈非递归先序、链地址法哈希、有向图欧拉通路、有序数组归并 |

> 📌 24 级 / 25 级纯一句话考点回忆版与缺少参考解答的残缺题未强行脑补，统一登记在 [`TODO_MANUAL.md`](TODO_MANUAL.md)，回忆原文归档在 [`docs/recall_exams.md`](docs/recall_exams.md) 与 [`docs/recall_exams_ds.md`](docs/recall_exams_ds.md)，欢迎提交 PR 补全！

---

## 快速开始（两种方式任选其一）

### 方式一：零本地配置 —— GitHub Codespaces（最省事，强烈推荐）

不想折腾 WSL、MinGW 或环境变量？直接在浏览器里 1 分钟开刷：

1. 点击本仓库页面右上角的绿色 **`Use this template`** → **`Create a new repository`**，创建一个属于你自己的刷题副本仓库；
2. 进入你的新仓库，点击绿色 **`<> Code`** → 切换到 **`Codespaces`** 标签页 → 点击 **`Create codespace on main`**；
3. 等待 1~2 分钟环境自动初始化完成（已预装 `gcc`、`gdb`、`uv`、`clings` 和 VS Code C/C++ 插件）；
4. 在浏览器下方的终端里直接输入：
   ```bash
   clings
   ```
5. 打开终端提示的 `.c` 文件，删除 `#error TODO: ...` 并写下你的代码，**按 `Ctrl+S` 保存**，终端立即给出编译与评测结果！

---

### 方式二：本地刷题（WSL / macOS / Linux）

> 💡 **Windows 同学必看**：强烈推荐使用 **WSL**（不要折腾容易踩坑的裸机 MinGW）。在 Windows 开始菜单搜索 **PowerShell（管理员）** 运行：
> ```powershell
> wsl --install
> ```
> 重启电脑并设好 Ubuntu 用户名和密码后，打开 **Ubuntu (WSL)** 终端，先安装一次编译器：
> ```bash
> sudo apt update && sudo apt install -y build-essential gdb git
> ```
> 之后按下面 3 条命令即可开刷（请把仓库克隆到 WSL 自己的 `~` 家目录下，不要放到 `/mnt/c` 或 `/mnt/d`）。

**三步启动：**

```bash
git clone https://github.com/pigeon160/clings-uestc.git
cd clings-uestc
bash setup.sh
```

看到 `compiler smoke test: ok` 后，直接输入 `clings` 即可进入交互刷题模式！

> 💡 **WSL + VS Code 用户推荐**：用 `code .` 在 Remote-WSL 模式下打开本仓库后，可用以下命令实现「切题时自动在编辑器打开对应源码」：
> ```bash
> CLINGS_EDITOR=code clings
> ```

---

## 常用命令速查表

### 1. 交互模式按键（运行 `clings` 后）

| 按键 | 作用 |
|---|---|
| `n` | 当前题通过后，进入下一道未完成题目 |
| `h` | 查看本题解题提示（建议卡壳 15 分钟以上再按） |
| `t` | 查看本题的公开测试用例 |
| `l` | 打开交互式题目列表（`j`/`k` 上下移动，`Enter` 跳转，`/` 搜索） |
| `r` | 手动重新编译并测试当前题 |
| `c` | 一键批量检查当前列表中的所有题目 |
| `x` | 重置当前题为初始脚手架（恢复被改乱的代码） |
| `q` | 退出交互模式 |

### 2. 终端子命令速查

```bash
# 按学期 / 套卷筛选
clings list                         # 查看全部 53 道题进度
clings list 大一上                   # 只看大一上 C 语言（36 题）
clings list 大一下                   # 只看大一下 数据结构（17 题）
clings watch 大一上                  # 专刷大一上 C 语言
clings watch 大一下                  # 专刷大一下 数据结构
clings watch unit3                  # 专刷第 3 套卷（2022 C 语言期末）
clings check ds                     # 快捷批量检查大一下全部 17 题

# 单题调试、重置与环境检查
clings tests s3_06_sort_kv          # 查看某题的公开测试用例
clings run ds1_01_circular_queue    # 编译运行某题并打印实际输出
clings reset s1_01_compare_dates    # 重置某道题到初始未作答状态（依赖 git）
clings reset progress               # 清空本地刷题进度记录（不删代码）
clings doctor                       # 检查 gcc / make / Python 环境
```

### 3. 如何正确查看 `solutions/` 参考答案（防剧透指南）

参考答案按与 `exercises/` **1:1 镜像路径** 存放在 [`solutions/`](solutions/) 目录中，并附有原题勘误与修复说明。为了获得最好的训练效果，建议：

1. **先读同目录 `README.md` 讲义**，独立编写代码并通过 `clings run <题名>` 观察输出；
2. 卡壳时先按 **`h`** 看提示，或用 `clings tests <题名>` 核对输入输出格式；
3. 实在没思路或做完后想对比更优写法时，再打开对应的 `solutions/<学期>/<套卷>/<题目录>/<题名>.c`；
4. 也可以运行 `clings run <题名> --solutions` 查看标准答案在各测试用例上的真实输出，而不会改动你的代码或进度。

---

## 高频踩坑 FAQ

<details>
<summary><b>Q1：运行 <code>bash setup.sh</code> 提示未检测到 <code>gcc</code> / <code>clang</code>？</b></summary>

按系统执行对应安装命令后再重新运行 `bash setup.sh`：
- **Ubuntu / Debian / WSL**：`sudo apt update && sudo apt install -y build-essential gdb git`
- **macOS**：`xcode-select --install`
- **Fedora / RHEL**：`sudo dnf install -y gcc make gdb git`
- **Arch Linux**：`sudo pacman -S --needed base-devel gdb git`

</details>

<details>
<summary><b>Q2：安装完成后输入 <code>clings</code> 提示 <code>command not found</code>？</b></summary>

这是因为 `~/.local/bin` 尚未加入当前终端的 `PATH`。执行以下命令即可永久生效：
- Bash / WSL / Linux：
  ```bash
  echo 'export PATH="$HOME/.local/bin:$PATH"' >> ~/.bashrc && source ~/.bashrc
  ```
- macOS（zsh）：
  ```bash
  echo 'export PATH="$HOME/.local/bin:$PATH"' >> ~/.zshrc && source ~/.zshrc
  ```

</details>

<details>
<summary><b>Q3：Windows 下运行 <code>bash setup.sh</code> 报 <code>$'\r': command not found</code>，或路径含中文/空格报错？</b></summary>

1. 仓库已通过 `.gitattributes` 强制统一 LF 换行；若你直接下载了 ZIP 压缩包导致行尾被改成 CRLF，运行一次修复命令：
   ```bash
   sed -i 's/\r$//' setup.sh bin/*.sh
   ```
2. 请确保仓库目录路径中**不要包含中文字符或空格**（例如放在 `~/clings-uestc`），避免部分老版本编译器或脚本解析异常。

</details>

<details>
<summary><b>Q4：国内网络拉取 GitHub 或 PyPI 很慢 / 超时怎么办？</b></summary>

`setup.sh` 原生支持环境变量加速：
```bash
# 使用清华 PyPI 镜像源加速依赖下载
UV_DEFAULT_INDEX=https://pypi.tuna.tsinghua.edu.cn/simple bash setup.sh

# 若访问 GitHub 受阻，可额外指定仓库镜像地址
CLINGS_REPO_URL=git+https://<你的镜像加速前缀>/https://github.com/Lingrui-Studio/clings.git \
UV_DEFAULT_INDEX=https://pypi.tuna.tsinghua.edu.cn/simple \
bash setup.sh
```
也可以直接使用免代理的 **GitHub Codespaces**（见上方方式一）。

</details>

<details>
<summary><b>Q5：不小心改坏了 <code>harness.c</code> / <code>provided.c</code> / <code>tests/</code> 怎么办？</b></summary>

请只修改题目主 `.c` 文件，不要改动测试驱动与配置文件。如果不小心误改，可用 Git 一键还原：
```bash
clings reset <题目名>           # 还原单题整个目录
git checkout -- tests/          # 还原测试用例目录
```

</details>

<details>
<summary><b>Q6：输出肉眼看着一模一样，为什么还是判 <code>output mismatch</code>？</b></summary>

重点排查三点：
1. **末尾换行符 `\n`**：多数题目要求每行末尾输出 `\n`；
2. **中英文符号混用**：例如冒号 `:` 与 `：`、括号 `(` 与 `（`、逗号 `,` 与 `，`；
3. **多余提示语**：仔细核对题目顶部注释与 `clings tests <题名>` 中的期望输出，没要求打印 `"Please input:"` 的题目不要额外打印提示语。

</details>

<details>
<summary><b>Q7：在 WSL 的 VS Code 终端里 <code>Ctrl + 单击</code> <code>File: exercises/...</code> 弹出「打开外部程序时出错 / 系统找不到指定的文件 (0x2)」？</b></summary>

这是因为上游 `clings` 默认输出了带 `file:///home/...` 的终端超链接，Windows 版 VS Code 会把该 URI 交给 Windows 外壳打开，从而找不到 WSL 的 `/home/...` 路径。

**解决方法**：
1. 在 WSL 仓库目录重新运行一次 `bash setup.sh`（脚本已内置 WSL 兼容补丁，会自动将终端文件路径改为纯相对路径，修复后 `Ctrl + 单击` 即可直接在 VS Code 内打开）；
2. 确保通过 `code .`（Remote-WSL 模式）打开仓库，并推荐用 `CLINGS_EDITOR=code clings` 启动，切换题目时会自动打开对应 `.c` 文件，无需手动点击链接。

</details>

---

## 致谢与开源协议

- **刷题框架**：本仓库的交互式运行引擎与工程规范源自 [**Lingrui-Studio/clings**](https://github.com/Lingrui-Studio/clings) 与 [**clings-recruit**](https://github.com/pigeon160/clings-recruit)，向原作者致谢！
- **真题原料**：历年机考真题素材整理自开源学习仓库 [**Fux-i/Learning-In-UESTC**](https://github.com/Fux-i/Learning-In-UESTC)，感谢各位学长学姐的无私分享！
- **开源协议**：本项目采用 [**MIT License**](LICENSE) 开源，真题内容仅供电子科大学子及编程学习者个人练习交流使用。欢迎提 Issue 反馈错漏，或提 PR 补全 [`TODO_MANUAL.md`](TODO_MANUAL.md) 中缺失的 24/25 级真题！
