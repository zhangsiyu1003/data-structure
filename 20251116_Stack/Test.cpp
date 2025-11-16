#define _CRT_SECURE_NO_WARNINGS 1

#include "Stack.h"

void test(){
	ST s;
	STInit(&s);
	STPush(&s, 1);
	STPush(&s, 2);
	STPush(&s, 3);
	STPush(&s, 4);
	printf("%d\n",STTop(&s));
	printf("%d\n",STSize(&s));

	// 访问栈中全部元素
	while (!STEmpty(&s)) {
		printf("%d ",STTop(&s));
		STPop(&s);
	}
}

int main() {
	test();
	return 0;
}