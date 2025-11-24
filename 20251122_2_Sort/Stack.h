#pragma once

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<assert.h>

typedef int STDataType;

typedef struct Stack {
	STDataType* a;
	int top; // 栈顶
	int capacity; // 容量
}ST;

// 初始化
void STInit(ST* pst);
// 销毁
void STDestroy(ST* pst);

// 入栈
void STPush(ST* pst, STDataType data);
// 出栈
void STPop(ST* pst);

// 获取栈顶元素
STDataType STTop(ST* pst);

// 判空
bool STEmpty(ST* pst);

// 获取元素个数
int STSize(ST* pst);
