#define _CRT_SECURE_NO_WARNINGS 1
#pragma once

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>

void PrintArray(int* a, int n);
void Swap(int* a, int* b);

// 堆排序
void HeapSort(int* a, int n);

// 插入排序
void InsertSort(int* a, int n);

// 冒泡排序
void BubbleSort(int* a, int n);

// 希尔排序
void ShellSort(int* a, int n);

// 选择排序
void SelectSort(int* a, int n);

// 快速排序
void QuickSort(int* a, int left, int right);

// 快速排序非递归
void QuickSortNonR(int* a, int left, int right);

// 归并排序
void MergeSort(int* a, int n);

// 归并排序非递归
void MergeSortNonR(int* a, int n);

// 计数排序(非比较排序)：统计数据出现的个数
void CountSort(int* a, int n);