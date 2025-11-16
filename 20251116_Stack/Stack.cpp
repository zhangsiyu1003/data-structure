#define _CRT_SECURE_NO_WARNINGS 1

#include "Stack.h"

// 初始化
void STInit(ST* pst) {
	assert(pst);

	pst -> a = NULL;
	// top指向栈顶元素的下一个位置
	pst->top = 0;
	pst->capacity = 0;
}
// 销毁
void STDestroy(ST* pst) {
	free(pst->a);
	pst->a = NULL;
	pst->capacity = 0;
}

// 入栈
void STPush(ST* pst, STDataType data) {
	assert(pst);
	if (pst->top == pst->capacity) {
		int newCapacity = pst->capacity == 0 ? 4 : pst->capacity * 2;
		STDataType* tmp = (STDataType*)realloc(pst->a, 2 * newCapacity * sizeof(STDataType));
		if (tmp == NULL) {
			perror("realloc fail");
			return;
		}
		pst->a = tmp;
		pst->capacity = newCapacity;
	}
	pst->a[pst->top] = data;
	pst->top++;
}
// 出栈
void STPop(ST* pst) {
	assert(pst);
	assert(pst->top > 0);
	pst->top--;
}

// 获取栈顶元素
STDataType STTop(ST* pst) {
	assert(pst);
	assert(pst->top > 0);
	return pst->a[pst->top-1];
}

// 判空
bool STEmpty(ST* pst) {
	assert(pst);
	return pst->top == 0;
}

// 获取元素个数
int STSize(ST* pst) {
	assert(pst);
	return pst->top;
}
