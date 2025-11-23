#include"Sort.h"

int main() {

	int a[] = { 2,4,1,7,0,8,5,3,6,9 };
	//InsertSort(a, sizeof(a) / sizeof(a[0]));

	//BubbleSort(a, sizeof(a) / sizeof(a[0]));

	ShellSort(a, sizeof(a) / sizeof(a[0]));

	for (int i = 0; i < sizeof(a) / sizeof(a[0]); i++) {
		printf("%d ", a[i]);
	}

	return 0;
}


