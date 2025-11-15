#define _CRT_SECURE_NO_WARNINGS 1

#include "List.h"

// 申请节点
LTNode* LTBuyNode(LTDataType x) {
	LTNode* node = (LTNode*)malloc(sizeof(LTNode));
	if (node == NULL) {
		perror("malloc fail");
		exit(1);
	}
	node->data = x;
	node->prev = node;
	node->next = node;
	return node;
}

// 初始化：申请一个自循环的哨兵位
void LTInit(LTNode** pphead) {
	// 给双向链表创建一个哨兵位
	*pphead = LTBuyNode(-1);
}
// 销毁
void LTDesTory(LTNode* phead) {
	assert(phead);
	LTNode* pcur = phead->prev;
	while (pcur != phead) {
		LTNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	// 此时pcur指向phead,phead还没有被销毁
	free(phead);
	phead = NULL;
}

// 打印
void LTPrint(LTNode* phead) {
	LTNode* pcur = phead -> next;
	while(pcur != phead) {
		printf("%d->", pcur->data);
		pcur = pcur->next;
	}
	printf("\n");
}

// 尾插
void LTPushBack(LTNode* phead, LTDataType x) {
	assert(phead);
	LTNode* newNode = LTBuyNode(x);
	newNode->next = phead;
	newNode->prev = phead->prev;
	phead->prev->next = newNode;
	phead->prev = newNode;
}

// 头插
void LTPushFront(LTNode* phead, LTDataType x) {
	assert(phead);
	LTNode* newNode = LTBuyNode(x);
	newNode->next = phead->next;
	newNode->prev = phead;
	phead->next->prev = newNode;
	phead->next = newNode;
}


// 尾删
void LTPopBack(LTNode* phead) {
	// 链表必须有效且不为空
	assert(phead && phead->next != phead);
	LTNode* del = phead->prev;
	phead->prev = del->prev;
	del->prev->next = phead;
	free(del);
	del = NULL;
}

// 头删
void LTPopFront(LTNode* phead) {
	assert(phead && phead->next != phead);
	LTNode* del = phead->next;
	phead->next = del->next;
	del->next->prev = phead;
	free(del);
	del = NULL;
}

// 查找
LTNode* LTFind(LTNode* phead, LTDataType x) {
	assert(phead);
	LTNode* pcur = phead->next;
	while (pcur != phead) {
		if (pcur->data == x) {
			return pcur;
		}
		pcur = pcur->next;
	}
	return NULL;
}

// 在pos位置之后插入数据
void LTInsert(LTNode* pos, LTDataType x) {
	assert(pos);
	LTNode* newNode = LTBuyNode(x);
	newNode->prev = pos;
	newNode->next = pos->next;
	pos->next->prev = newNode;
	pos->next = newNode;
}

// 删除pos位置的结点
void LTErase(LTNode* pos) {
	assert(pos);
	pos->next->prev = pos->prev;
	pos->prev->next = pos->next;
	free(pos);
	pos = NULL;
}