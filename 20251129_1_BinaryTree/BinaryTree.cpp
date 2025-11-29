#define _CRT_SECURE_NO_WARNINGS 1

#include"BinaryTree.h"

// 通过前序遍历的数组"ABD##E#H##CF##G##"构建二叉树
BTNode* BinaryTreeCreate(BTDataType* a, int n, int* pi) {
	if (*pi >= n || a[*pi] == '#')
	{
		(*pi)++;
		return NULL;
	}

	BTNode* cur = (BTNode*)malloc(sizeof(BTNode));
	cur->_data = a[*pi];
	(*pi)++;

	cur->_left = BinaryTreeCreate(a, n, pi);
	cur->_right = BinaryTreeCreate(a, n, pi);

	return cur;
}

// 二叉树销毁
void BinaryTreeDestory(BTNode** root) {
	if (*root) {
		BinaryTreeDestory(&(*root)->_left);
		BinaryTreeDestory(&(*root)->_right);
		free(*root);
		*root = NULL;
	}
}

// 二叉树节点个数
int BinaryTreeSize(BTNode* root) {
	if (root==NULL) {
		return 0;
	}

	int leftNum = BinaryTreeSize(root->_left);
	int rightNum = BinaryTreeSize(root->_right);

	return leftNum + rightNum + 1;
}

// 二叉树叶子节点个数
int BinaryTreeLeafSize(BTNode* root) {
	if (root == NULL) {
		return 0;
	}

	if (root->_left == NULL && root->_right == NULL) {
		return 1;
	}

	int leftNum = BinaryTreeLeafSize(root->_left);
	int rightNum = BinaryTreeLeafSize(root->_right);
	return leftNum + rightNum;
}

// 二叉树第k层节点个数
int BinaryTreeLevelKSize(BTNode* root, int k) {
	if (root == NULL) {
		return 0;
	}
	if (k < 0) {
		return 0;
	}
	if (k == 1) {
		return 1;
	}

	int leftCount = BinaryTreeLevelKSize(root->_left, k - 1);
	int rightCount = BinaryTreeLevelKSize(root->_right, k - 1);

	return leftCount + rightCount;
}

// 二叉树查找值为x的节点
BTNode* BinaryTreeFind(BTNode* root, BTDataType x) {
	if (root == NULL) {
		return NULL;
	}

	if (root->_data == x) {
		return root;
	}
	else {
		BinaryTreeFind(root->_left,x);
		BinaryTreeFind(root->_right,x);
	}
}

// 二叉树前序遍历 
void BinaryTreePrevOrder(BTNode* root) {
	if (root == NULL) {
		return;
	}

	printf("%c", root->_data);
	BinaryTreePrevOrder(root->_left);
	BinaryTreePrevOrder(root->_right);
}

// 二叉树中序遍历
void BinaryTreeInOrder(BTNode* root) {
	if (root == NULL) {
		return;
	}

	BinaryTreeInOrder(root->_left);
	printf("%c", root->_data);
	BinaryTreeInOrder(root->_right);
}

// 二叉树后序遍历
void BinaryTreePostOrder(BTNode* root) {
	if (root == NULL) {
		return;
	}

	BinaryTreePostOrder(root->_left);
	BinaryTreePostOrder(root->_right);
	printf("%c", root->_data);
}