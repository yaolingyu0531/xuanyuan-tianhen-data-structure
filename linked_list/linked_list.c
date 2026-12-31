#include "linked_list.h"
#include <stdlib.h>
#include <limits.h>

/* 01 封面选章：在 menu 自带 nodes 中建立按 order 排列的双向循环链表。 */
int init_cover(ChapterMenu *menu, const int order[], int n) {
    if (menu == NULL || n < 0 || n > CHAPTERS || (n > 0 && order == NULL)) {
        return -1;
    }
    for (int i = 0; i < CHAPTERS; ++i) {
        menu->nodes[i].id = i;
        menu->nodes[i].prev = NULL;
        menu->nodes[i].next = NULL;
    }
    menu->current = NULL;
    if (n == 0) {
        return -1;
    }
    for (int i = 0; i < n; ++i) {
        Chapter *node = &menu->nodes[order[i]];
        node->id = order[i];
        node->prev = &menu->nodes[order[(i + n - 1) % n]];
        node->next = &menu->nodes[order[(i + 1) % n]];
    }
    menu->current = &menu->nodes[order[0]];
    return menu->current->id;
}

/* 01 封面选章：沿双向循环链表移动一步，只改变 current。 */
int move_cover(ChapterMenu *menu, RingOp direction) {
    if (menu == NULL || menu->current == NULL) {
        return -1;
    }
    menu->current = (direction == LEFT) ? menu->current->prev : menu->current->next;
    return menu->current->id;
}

/* 02 初得宝物：已有编号合并数量（先检查溢出），新编号尾插。 */
int bag_add(BagNode *head, int itemId, int quantity) {
    if (head == NULL || itemId < 0 || quantity <= 0) {
        return 0;
    }
    BagNode *tail = head;
    for (BagNode *cur = head->next; cur != NULL; cur = cur->next) {
        if (cur->itemId == itemId) {
            if (cur->quantity > INT_MAX - quantity) {
                return 0;
            }
            cur->quantity += quantity;
            return 1;
        }
        tail = cur;
    }
    BagNode *node = malloc(sizeof *node);
    if (node == NULL) {
        return 0;
    }
    node->itemId = itemId;
    node->quantity = quantity;
    node->next = NULL;
    tail->next = node;
    return 1;
}

/* 03 行囊用药：足量扣除，恰好用完则摘链并释放。 */
int bag_consume(BagNode *head, int itemId, int quantity) {
    if (head == NULL || itemId < 0 || quantity <= 0) {
        return 0;
    }
    BagNode *prev = head;
    BagNode *cur = head->next;
    while (cur != NULL && cur->itemId != itemId) {
        prev = cur;
        cur = cur->next;
    }
    if (cur == NULL || cur->quantity < quantity) {
        return 0;
    }
    cur->quantity -= quantity;
    if (cur->quantity == 0) {
        prev->next = cur->next;
        free(cur);
    }
    return 1;
}

/* 10 保存游戏进度（本次作业未要求，保留原占位）。 */
int save_game(SaveSlot *slot, const GameState *current) {
    (void)slot;
    (void)current;
    return -2;
}

/* 14 并肩作战（本次作业未要求，保留原占位）。 */
int merge_cues(Cue pool[], int action, int sound) {
    (void)pool;
    (void)action;
    (void)sound;
    return -2;
}
