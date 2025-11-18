#define _CRT_SECURE_NO_WARNINGS 1

#include"heap.h"

void Test() {
	int a[] = { 4,2,8,1,5,6,9,7 };
	HP hp;
	HPInit(&hp);
	for (int i = 0; i < sizeof(a) / sizeof(a[0]); i++) {
		HPPush(&hp, a[i]);
	}
	
	//// 正序输出
	//while (!HPEmpty(&hp)) {
	//	printf("%d ",HPTop(&hp));
	//	HPPop(&hp);
	//}

	// 找出最小的前k个
	int k;
	scanf("%d", &k);
	while (k--) {
		printf("%d ", HPTop(&hp));
		HPPop(&hp);
	}
}

void HeapSort(int* a, int n) {

	// 向上调整建堆
	/*for (int i = 1; i < n; i++) {
		AdjustUP(a, i);
	}*/

	// 向下调整建堆
	for (int i = (n-1-1)/2; i >= 0; i--) {
		AdjustDown(a, n, i);
	}

	int end = n - 1;
	while (end > 0) {
		Swap(&a[0], &a[end]);
		AdjustDown(a, end, 0);
		--end;
	}
}

void test2() {
	int a[] = { 4,2,8,1,5,6,9,7 };
	HeapSort(a, sizeof(a) / sizeof(a[0]));
}

int main() {
	Test();
	return 0;
}
