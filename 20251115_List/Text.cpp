#define _CRT_SECURE_NO_WARNINGS 1

#include "List.h"

void ListTest01() {
	LTNode* plist = NULL;
	LTInit(&plist);
	LTPushBack(plist, 1);
	LTPrint(plist);
	LTPushBack(plist, 2);
	LTPrint(plist);
	LTPushBack(plist, 3);
	LTPrint(plist);
	/*LTPushFront(plist, 1);
	LTPrint(plist);
	LTPushFront(plist, 2);
	LTPrint(plist);
	LTPushFront(plist, 3);
	LTPrint(plist);*/

	/*LTPopBack(plist);
	LTPrint(plist);
	LTPopFront(plist);
	LTPrint(plist);
	LTPopBack(plist);
	LTPrint(plist);*/

	LTNode* find = LTFind(plist, 3);
	if (find) {
		printf("找到了！%d\n", find->data);
	}
	else {
		printf("没有找到\n");
	}

	LTInsert(find, 4);
	LTPrint(plist);
	LTErase(find);
	find = NULL;
	LTPrint(plist);

	LTDesTory(plist);
	plist = NULL;
}

int main() {
	ListTest01();
	return 0;
}