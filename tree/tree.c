#include "tree.h"

/* 04 镜纹解封：判断两棵子树是否互为镜像（结构和 value 都要相同）。 */
static bool mirror_equal(const TreeNode *a, const TreeNode *b) {
    if (a == NULL && b == NULL) {
        return true;
    }
    if (a == NULL || b == NULL || a->value != b->value) {
        return false;
    }
    return mirror_equal(a->left, b->right) && mirror_equal(a->right, b->left);
}

bool is_symmetric(TreeNode *root) {
    if (root == NULL) {
        return true;
    }
    return mirror_equal(root->left, root->right);
}

/* 17 神农鼎 · 照方炼药（本次作业未要求，保留原占位）。 */
int make_plan(const Recipe recipes[], int recipe_count,
              const Item inventory[], int item_count,
              int target, int quantity, CraftPlan *plan) {
    (void)recipes; (void)recipe_count; (void)inventory; (void)item_count;
    (void)target; (void)quantity; (void)plan;
    return -2;
}

int max_batch(const Recipe recipes[], int recipe_count,
              const Item inventory[], int item_count,
              int target, int limit) {
    (void)recipes; (void)recipe_count; (void)inventory; (void)item_count;
    (void)target; (void)limit;
    return -2;
}

int auto_plan(const Formula recipes[], int recipe_count,
              const Item inventory[], int item_count,
              int target, int out[AUTO_STEPS]) {
    (void)recipes; (void)recipe_count; (void)inventory; (void)item_count;
    (void)target; (void)out;
    return -2;
}
