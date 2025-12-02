#pragma once

#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
#include<stdbool.h>

typedef int HPDataType;

typedef struct Heap {
	HPDataType* a;
	int size;
	int capacity;
}HP;

void Swap(HPDataType* p1, HPDataType* p2);

// 向上调整算法
void AdjustUP(HPDataType* a, int child);
// 向下调整算法
void AdjustDown(HPDataType* a, int n, int parent);

// 初始化
void HPInit(HP* php);
// 销毁
void HPDestroy(HP* php);
// 插入
void HPPush(HP* php, HPDataType x);
// 删除
void HPPop(HP* php);

// 获取堆顶元素
HPDataType HPTop(HP* php);
// 判断堆是否为空
bool HPEmpty(HP* php);