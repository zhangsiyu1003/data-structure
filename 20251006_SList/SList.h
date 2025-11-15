#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>

// 定义结点的结构，并给结点中存储的数据类型和结构体起别名
// 存储的数据和下一个结点的指针
typedef int SLTDataType;
typedef struct SListNode {
	SLTDataType data;
	struct SListNode* next;
}SLTNode;

void SLTPrint(SLTNode* phead); // 链表打印

// 链表插入
void SLTPushBack(SLTNode** pphead, SLTDataType x); // 链表尾插
void SLTPushFront(SLTNode** pphead, SLTDataType x); // 链表头插
// 链表删除
void SLTPopBack(SLTNode** pphead); // 链表尾删
void SLTPopFront(SLTNode** pphead);// 链表头删

// 查找
SLTNode* SLTFind(SLTNode* phead, SLTDataType x);

// 在指定位置之前插入数据
void SLTInsert(SLTNode** pphead, SLTNode* pos, SLTDataType x);
// 在指定位置之后插入数据
void SLTInsertAfter(SLTNode* pos, SLTDataType x);

// 删除pos结点
void SLTErase(SLTNode** pphead, SLTNode* pos);
// 删除pos之后的结点
void SLTEraseAfter(SLTNode* pos);

// 销毁链表
void SListDestroy(SLTNode** pphead);