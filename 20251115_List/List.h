#pragma once

#include<stdio.h>
#include<stdlib.h>
#include<assert.h>

// 不带头单向不循环链表 简称 单链表
// 带头双向循环链表 简称 双向链表

typedef int LTDataType;


// 定义双向链表的结构
typedef struct ListNode {
	LTDataType data;
	struct ListNode* next;
	struct ListNode* prev;
}LTNode;

// 声明双向链表的方法

// 初始化
void LTInit(LTNode** pphead);
// 销毁
void LTDesTory(LTNode* phead);

// 打印
void LTPrint(LTNode* phead);

// 尾插
void LTPushBack(LTNode* phead,LTDataType x);
// 插入数据之前，链表必须初始化到只有一个头节点的情况
// 此时传入一级指针即可。因为哨兵位结点不能被删除，节点的地址也不能发生改变

// 头插
void LTPushFront(LTNode* phead, LTDataType x);

// 尾删
void LTPopBack(LTNode* phead);
// 头删
void LTPopFront(LTNode* phead);

// 查找
LTNode* LTFind(LTNode* phead, LTDataType x);

// 在pos位置之后插入数据
void LTInsert(LTNode* pos, LTDataType x);

// 删除pos位置的结点
void LTErase(LTNode* pos);