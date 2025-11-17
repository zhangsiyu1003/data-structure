#define _CRT_SECURE_NO_WARNINGS 1

#include "Queue.h"

// 初始化
void QueueInit(Queue* pq) {
	assert(pq);
	pq->phead = NULL;
	pq->ptail = NULL;
	pq->size = 0;
}
// 销毁
void QueueDestroy(Queue* pq) {
	assert(pq);
	QNode* pcur = pq->phead;
	while (pcur) {
		QNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	pq->phead = pq->ptail = NULL;
	pq->size = 0;
}

// 队尾插入
void QueuePush(Queue* pq, QDataType x) {
	assert(pq);
	QNode* newNode = (QNode*)malloc(sizeof(QNode));
	if (newNode == NULL) {
		perror("malloc fail");
		return;
	}

	newNode->next = NULL;
	newNode->val = x;

	if (pq->ptail == NULL) {
		pq->phead = pq->ptail = newNode;
	}
	else {
		pq->ptail->next = newNode;
		pq->ptail = pq->ptail->next;
	}
	pq->size++;
}
// 队头删除
void QueuePop(Queue* pq) {
	assert(pq);
	assert(pq->size != 0);
	
	if (pq->phead == pq->ptail) { // 只有一个节点
		free(pq->phead);
		pq->phead = pq->ptail = NULL;
	}
	else { // 有多个节点
		QNode* next = pq->phead->next;
		free(pq->phead);
		pq->phead = next;
	}
	
	pq->size--;
}

// 取队头数据
QDataType QueueFront(Queue* pq) {
	assert(pq);
	assert(pq->phead);
	return pq->phead->val;
}
// 取队尾数据
QDataType QueueBack(Queue* pq) {
	assert(pq);
	assert(pq->ptail);
	return pq->ptail->val;
}

// 返回队列元素个数
int QueueSize(Queue* pq) {
	assert(pq);
	return pq->size;
}

// 判空
bool QueueEmpty(Queue* pq) {
	assert(pq);
	return (pq->size == 0);
}
