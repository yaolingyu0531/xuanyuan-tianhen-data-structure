#include "stack.h"

/* 06 客栈十二级：递归版走法数（0 级和 1 级都是 1 种走法）。 */
int stair_ways(int n) {
    if (n <= 1) {
        return 1;
    }
    return stair_ways(n - 1) + stair_ways(n - 2);
}

/* 07 山路四十级：非递归滚动保存最近两级的走法数。 */
int stair_ways_fast(int n) {
    if (n <= 1) {
        return 1;
    }
    int prev2 = 1;
    int prev1 = 1;
    for (int i = 2; i <= n; ++i) {
        int cur = prev2 + prev1;
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

/* 11 未了的心愿（本次作业未要求，保留原占位）。 */
int update_tasks(TaskStack *s, int done, const int next[], int n) {
    (void)s; (void)done; (void)next; (void)n;
    return -2;
}
