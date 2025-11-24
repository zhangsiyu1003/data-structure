#define _CRT_SECURE_NO_WARNINGS 1
#pragma once

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>

void PrintArray(int* a, int n);
void Swap(int* a, int* b);

// ∂—≈≈–Ú
void HeapSort(int* a, int n);

// ≤Â»Î≈≈–Ú
void InsertSort(int* a, int n);

// √∞≈›≈≈–Ú
void BubbleSort(int* a, int n);

// œ£∂˚≈≈–Ú
void ShellSort(int* a, int n);

// —°‘Ò≈≈–Ú
void SelectSort(int* a, int n);

// øÏÀŸ≈≈–Ú
void QuickSort(int* a, int left, int right);

// øÏÀŸ≈≈–Ú∑«µ›πÈ
void QuickSortNonR(int* a, int left, int right);

// πÈ≤¢≈≈–Ú
void MergeSort(int* a, int n);