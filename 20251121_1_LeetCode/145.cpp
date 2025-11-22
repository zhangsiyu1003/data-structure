#define _CRT_SECURE_NO_WARNINGS 1

// 145二叉树的后序遍历
// 给你一棵二叉树的根节点 root ，返回其节点值的 后序遍历 。

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
 /**
  * Note: The returned array must be malloced, assume caller calls free().
  */
int treeSize(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }

    return treeSize(root->left) + treeSize(root->right) + 1;
}

void postOrder(struct TreeNode* root, int* a, int* pi) {
    if (root == NULL) {
        return;
    }

    postOrder(root->left, a, pi);
    postOrder(root->right, a, pi);
    a[(*pi)++] = root->val;
}

int* postorderTraversal(struct TreeNode* root, int* returnSize) {
    *returnSize = treeSize(root);
    int* a = (int*)malloc(sizeof(int) * (*returnSize));
    int i = 0;

    postOrder(root, a, &i);
    return a;
}