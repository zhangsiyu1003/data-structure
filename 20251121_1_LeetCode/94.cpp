#define _CRT_SECURE_NO_WARNINGS 1

// 94二叉树的中序遍历
// 给定一个二叉树的根节点 root ，返回 它的 中序 遍历 。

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

void InOrder(struct TreeNode* root, int* a, int* pi) {
    if (root == NULL) {
        return;
    }
    InOrder(root->left, a, pi);
    a[(*pi)++] = root->val;
    InOrder(root->right, a, pi);
}

int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    *returnSize = treeSize(root);
    int* a = (int*)malloc(sizeof(int) * (*returnSize));
    int i = 0;

    InOrder(root, a, &i);
    return a;
}