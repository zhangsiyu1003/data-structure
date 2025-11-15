#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;

typedef struct BiNode {
	char data;
	struct BiNode* lchild, * rchild;
}BiTNode,*BiTree;


void CreateBiTree(BiTree& T){
	// 按先序次序输入二叉树的节点中的值（一个字符），创建二叉链表表示二叉树T
	char ch;
	cin >> ch;
	if (ch == '#') {
		T = NULL;
	}
	else {
		T = new BiNode;
		T->data = ch; // 生成根节点
		CreateBiTree(T->lchild);
		CreateBiTree(T->rchild);
	}
}

// 中序遍历
void InOrderTraverse(BiTree T) {
	if (T) {
		InOrderTraverse(T->lchild);
		cout << T->data;
		InOrderTraverse(T->rchild);
	}
}

// 先序遍历
void FirstTraverse(BiTree T) {
	if (T) {
		cout << T->data;
		FirstTraverse(T->lchild);
		FirstTraverse(T->rchild);
	}
}

// 后序遍历
void LastTraverse(BiTree T) {
	if (T) {
		LastTraverse(T->lchild);
		LastTraverse(T->rchild);
		cout << T->data;
	}
}

int main() {
	BiTree tree;
	cout << "请输入建立二叉树链表的序列：\n";
	CreateBiTree(tree);

	cout << "所建立的二叉树链表先序序列：\n";
	FirstTraverse(tree);
	cout << endl;

	cout << "所建立的二叉树链表中序序列：\n";
	InOrderTraverse(tree);
	cout << endl;

	cout << "所建立的二叉树链表后序序列：\n";
	LastTraverse(tree);
	cout << endl;
	return 0;
}
