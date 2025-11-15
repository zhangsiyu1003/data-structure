#define _CRT_SECURE_NO_WARNINGS 1
// 完成顺序表的定义和方法的声明
// 此头文件需在 SeqList.c 和 text.c 中同时包含
#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include"Contact.h"
#include<string.h>
typedef struct personInfo SLDataType;

typedef struct SeqList
{
	SLDataType* arr;
	int size;
	int capacity;
}SL;


void SLInit(SL* ps); // 顺序表初始化
void SLDestroy(SL* ps); // 顺序表销毁
void SLPrint(SL s); // 顺序表打印
void SLCheckCapacity(SL* ps); // 顺序表检查空间
// 顺序表增加
void SLPushBack(SL* ps, SLDataType x); // 尾部增加
void SLPushFront(SL* ps, SLDataType x); // 头部增加
// 顺序表删除
void SLPopBack(SL* ps);
void SLPopFront(SL* ps);
// 任意位置增删
void SLInsert(SL* ps, int pos, SLDataType x); // 任意位置插入
void SLErase(SL* ps, int pos); // 任意位置删除
// 顺序表查找
int SLFind(SL* ps, SLDataType x);