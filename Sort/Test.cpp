#include"Sort.h"

int main() {

	int a[] = { 2,4,1,7,8,9,2 };
	//InsertSort(a, sizeof(a) / sizeof(a[0]));

	BubbleSort(a, sizeof(a) / sizeof(a[0]));

	for (int i = 0; i < sizeof(a) / sizeof(a[0]); i++) {
		printf("%d ", a[i]);
	}

	return 0;
}


