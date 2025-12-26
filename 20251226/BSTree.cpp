#define _CRT_SECURE_NO_WARNINGS 1
#include<stdlib.h>

#define KeyType int

typedef struct Node {
	KeyType key;
	struct Node* lchild, * rchild;
}BSTNode,*BSTree;

void InsertBST(BSTree* BT, KeyType key) {
	BSTree s;
	if (*BT == NULL) {
		s = (BSTree)malloc(sizeof(BSTNode));
		s->key = key;
		s->lchild = NULL;
		s->rchild = NULL;
		*BT = s;
	}
	else if (key < (*BT)->key) {
		InsertBST(&((*BT)->lchild), key);
	}
	else if (key > (*BT)->key) {
		InsertBST(&((*BT)->rchild), key);
	}
}
