#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>

#define FALSE 0
#define TRUE 1
#define MAXSIZE 20


void BubbleSort(int arr[], int n) {
	int swapped;
	int t;
	for (int i = 0; i < n - 1; i++) {
		swapped = FALSE;
		for (int j = 0; j < n - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				t = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = t;
				swapped = TRUE;
			}
		}
		if (!swapped) break; // 无交换时结束
	}
}

void Merge(int a[], int low, int mid, int high) {
	if (low == high) {
		return;
	}
	Merge(a, low, (low + mid) / 2, mid);
	Merge(a, mid + 1, (mid + high) / 2, high);
	int tmp[MAXSIZE];
	int i = low, j = mid + 1, k = 0;
	while (i <= mid && j <= high) {
		if (a[i] <= a[j])
			tmp[k++] = a[i++]; //取左子数组
		else
			tmp[k++] = a[j++]; //取右子数组
	}
	while (i <= mid)
		tmp[k++] = a[i++];
	while (j <= high)
		tmp[k++] = a[j++];
	for (int i = 0; i < k; i++)
		a[low + i] = tmp[i];
}

int main() {
	int a[] = { 2,4,1,7,0,8,5,3,6,9 };
	Merge(a, 0, (0+9)/2, 9);
	for (int i = 0; i < sizeof(a) / sizeof(a[0]); i++) {
		printf("%d ", a[i]);
	}
	return 0;
}