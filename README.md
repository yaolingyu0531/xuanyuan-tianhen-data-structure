# 轩辕剑3-天之痕 · 数据结构综合练习

> 2026-2027-1 作业3-数据结构综合练习
> 本仓库由课程脚手架 [cjprx/the-scar-of-the-sky-for-data-structure](https://github.com/cjprx/the-scar-of-the-sky-for-data-structure) fork 而来。

## 已完成的题目（01～08）

作业要求：任选至少一道练习，并完成题目 4～8。本仓库把题目 01～08 全部完成，共 8 题。

| 题号 | 题目 | 修改文件 | 核心实现 |
| --- | --- | --- | --- |
| 01 | 封面选章 | linked_list/linked_list.c | init_cover、move_cover：用 menu 自带的 nodes 建双向循环链表，按 order 设置 prev / next / current |
| 02 | 初得宝物 | linked_list/linked_list.c | bag_add：带头结点单链表；已有编号累加 quantity 并检查 INT_MAX 溢出，新编号尾插 malloc 结点 |
| 03 | 行囊用药 | linked_list/linked_list.c | bag_consume：prev / cur 双指针查找；数量不足不动链表，恰好为 0 时摘链并 free |
| 04 | 昆仑镜 · 镜纹解封 | tree/tree.c | is_symmetric：mirror_equal 递归同时比较两棵子树的 value 与相反侧孩子，O(n) |
| 05 | 如影随形 | queue/queue.c | enqueue / dequeue：front、rear、size 的循环队列；满/空返回 0 且不修改输出 |
| 06 | 客栈十二级 | stack/stack.c | stair_ways：递归求 1/2 级走法，n=0、1 返回 1 |
| 07 | 山路四十级 | stack/stack.c | stair_ways_fast：保留递归版，另用 O(1) 的两个滚动变量循环求第 n 项 |
| 08 | 听天由命 | sort/sort.c | shuffle：从右向左的 Fisher–Yates，每轮 rand() % (i+1) 与 i 交换，n<=1 不取随机数 |

## 官方测试结果

使用仓库自带的 `check.c` 和 `module/test_module.c`，按相同的 C11 编译选项分别运行了对应题号，全部通过：

- linked_list：01 init_cover / 02 bag_add / 03 bag_consume —— 三题都是 **通过 1 / 1**
- tree：04 is_symmetric —— **通过 1 / 1**
- queue：05 enqueue / dequeue —— **通过 1 / 1**
- stack：06 stair_ways（含递归追踪） / 07 stair_ways_fast（含非递归追踪） —— 都是 **通过 1 / 1**
- sort：08 shuffle —— **通过 1 / 1**

完整输出见 [doc/作业3-测试结果.txt](doc/作业3-测试结果.txt)。

## 主要实现说明

### 01 封面选章（双向循环链表）

- `init_cover` 先清空菜单的 current，再把 `nodes[i].id = i`；进入 order 的结点按 `order[(i+n-1)%n]` 和 `order[(i+1)%n]` 连接 prev、next。
- n=0 时 current 为 NULL、返回 -1；n=1 时 prev/next 都指向自身。
- `move_cover` 只移动 current；LEFT 走 prev、RIGHT 走 next。

### 02 / 03 行囊（带头结点的单链表）

- `bag_add` 先查找：已存在就核对 `INT_MAX - quantity` 再累加；不存在才在尾部接新结点，所有失败路径都不修改原链。
- `bag_consume` 用 prev、cur 找到结点；数量不足不改原链；恰好用完时用 `prev->next = cur->next` 摘链并 free。
- 两个函数都只做 O(n) 时间、O(1) 额外空间。

### 04 镜纹解封（二叉树对称）

`is_symmetric` 用递归辅助函数 `mirror_equal(a, b)`：同为 NULL 返回 true，只有一边为空或 value 不同返回 false，否则递归检查 `(a->left, b->right)` 和 `(a->right, b->left)`。不改输入结点，时间 O(n)。

### 05 如影随形（循环队列）

`enqueue` 在 `(rear + 1) % CAPACITY` 的位置写入并 self-increment；`dequeue` 取 `data[front]`，用 `*pos` 输出后才递增 front、减少 size。空队出队不改 pos，满队入队不覆盖旧数据；O(1)。

### 06 / 07 楼梯问题

- 06 用递归：`stair_ways(n) = stair_ways(n-1) + stair_ways(n-2)`，基准 n<=1 返回 1。
- 07 用滚动变量 prev2、prev1 从 2 循环到 n；不调用递归，O(n) 时间、O(1) 空间，n=40 的结果为 165580141。

### 08 听天由命（Fisher–Yates 洗牌）

从 i=n-1 到 1，每轮取 `j = rand() % (i+1)` 再交换 arr[i]、arr[j]；每次调用正好消耗 n-1 个随机数，n=0、1 时不调用 rand()。

## 分支说明

代码全部在 `main` 分支。此 fork 除上述 5 个源文件和文档外，其余课程脚手架保持不变；未选做的题目保留原始占位。
