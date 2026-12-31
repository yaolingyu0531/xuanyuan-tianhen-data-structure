#include "sort.h"
#include <stdlib.h>

/* 08 听天由命：从右向左的 Fisher-Yates 洗牌。 */
void shuffle(int arr[], int n) {
    for (int i = n - 1; i > 0; --i) {
        int j = rand() % (i + 1);
        int tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
    }
}

/* 13 谁在前面（本次作业未要求，保留原占位）。 */
int draw_order(const int y[], int n, int order[]) {
    (void)y; (void)n; (void)order;
    return -2;
}
