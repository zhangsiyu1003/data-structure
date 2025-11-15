//#pragma once // 确保头文件只被编译一次，防止重复包含
//
//#include<stdio.h> 
//#include<stdlib.h> // 动态申请内存的头文件
//#include<assert.h> // assert
//
//#define SLDataType int // 给 int 起别名为 SLDataType，代表顺序表存储的数据类型，方便后续修改
//// 定义顺序表的结构、声明顺序表的方法
//
//// 动态顺序表
//typedef struct SeqList
//{
//	SLDataType* arr;
//	int size; // 有效数据个数
//	int capacity; // 空间容量
//}SL; // 定义顺序表的结构，并给顺序表重命名为SL
//
//// 顺序表初始化
//void SLInit(SL* ps);
//// 顺序表销毁
//void SLDestroy(SL* ps);
//// 顺序表打印
//void SLPrint(SL p);
//
//// 顺序表插入
//void SLPushBack(SL* ps, SLDataType x); // 尾部插入
//void SLPushFront(SL* ps, SLDataType x);// 头部插入
//// 顺序表删除
//void SLPopBack(SL* ps); // 尾部删除
//void SLPopFront(SL* ps);// 头部删除
//
//// 指定位置之前插入、删除数据
//void SLInsert(SL* ps, int pos, SLDataType x);
//void SLErase(SL* ps, int pos);
//int SLFind(SL* ps, SLDataType x);