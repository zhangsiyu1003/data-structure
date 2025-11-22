#define _CRT_SECURE_NO_WARNINGS 1

// 144二叉树的前序遍历
//给你二叉树的根节点 root ，返回它节点值的 前序 遍历。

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

void preOrder(struct TreeNode* root, int* a, int* pi) {
    if (root == NULL) {
        return;
    }

    a[(*pi)++] = root->val;
    preOrder(root->left, a, pi);
    preOrder(root->right, a, pi);
}

int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    *returnSize = treeSize(root);
    int* a = (int*)malloc(sizeof(int) * (*returnSize));
    int i = 0;

    preOrder(root, a, &i);
    return a;
}