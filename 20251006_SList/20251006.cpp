#define _CRT_SECURE_NO_WARNINGS 1
//#include <cassert>
//#include<stdio.h>
//#include <malloc.h>
//
//void BullbeSort(int* a, int n)
//{
//	assert(a);
//	for (size_t end = n; end > 0; end--)
//	{
//		int exchange = 0;
//		for (size_t i = 1; i < end; i++)
//		{
//			if (a[i - 1] > a[i])
//			{
//				int temp = a[i - 1];
//				a[i - 1] = a[i];
//				a[i] = temp;
//				exchange = 1;
//			}
//		}
//		if (exchange == 0)
//		{
//			break;
//		}
//	}
//}
//
//long long* Fibonacci(size_t n)
//{
//	if (n == 0)
//	{
//		return NULL;
//	}
//	long long* fibArray = (long long*)malloc((n + 1) * sizeof(long long));
//	fibArray[0] = 0;
//	fibArray[1] = 1;
//	for (int i = 2; i <= n; ++i)
//	{
//		fibArray[i] = fibArray[i - 1] + fibArray[i - 2];
//	}
//	return fibArray;
//}
//
//long long Fac(size_t N)
//{
//	if (N == 0)
//	{
//		return 1;
//	}
//	return Fac(N - 1) * N;
//}

#include"SList.h"

void SListTest01()
{
	// 链表是由一个一个结点组成，先创建几个结点
	SLTNode* node1 = (SLTNode*)malloc(sizeof(SLTNode));
	node1->data = 1;
	
	SLTNode* node2 = (SLTNode*)malloc(sizeof(SLTNode));
	node2->data = 2;

	SLTNode* node3 = (SLTNode*)malloc(sizeof(SLTNode));
	node3->data = 3;

	SLTNode* node4 = (SLTNode*)malloc(sizeof(SLTNode));
	node4->data = 4;

	// 将四个结点连接起来
	node1->next = node2;
	node2->next = node3;
	node3->next = node4;
	node4->next = NULL;

	// 调用链表的打印
	SLTNode* plist = node1;
	SLTPrint(plist);
}

void SListTest02()
{
	SLTNode* plist = NULL;
	SLTPushBack(&plist, 1);
	SLTPushBack(&plist, 2);
	SLTPushBack(&plist, 3);
	SLTPushBack(&plist, 4);
	SLTPrint(plist);
	SLTNode* find = SLTFind(plist, 3);
	/*if (find == NULL)
	{
		printf("没有找到!\n");
	}
	else
	{
		printf("找到了!\n");
	}*//*
	SLTInsert(&plist, find, 11);*/
	/*SLTPrint(plist);*/
	//SLTInsertAfter(find, 11);
	//SLTPrint(plist);
	/*SLTEraseAfter(find);
	SLTPrint(plist);*/
	
    /*SLTPopBack(&plist);
    SLTPrint(plist);
    SLTPopBack(&plist);
    SLTPrint(plist);
    SLTPopBack(&plist);
    SLTPrint(plist);
    SLTPopBack(&plist);
    SLTPrint(plist);*/


	//// 测试头插
	//SLTPushFront(&plist, 1);
	//SLTPushFront(&plist, 2);
	//SLTPushFront(&plist, 3);
	//SLTPushFront(&plist, 4);
	//SLTPrint(plist);

	SListDestroy(&plist);
	SLTPrint(plist);
}

int main()
{
	//SListTest01();
	SListTest02();
	return 0;
}