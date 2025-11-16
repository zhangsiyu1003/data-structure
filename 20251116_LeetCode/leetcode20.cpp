#define _CRT_SECURE_NO_WARNINGS 1

// 20有效的括号
//给定一个只包括 '('，')'，'{'，'}'，'['，']' 的字符串 s ，判断字符串是否有效。
//
//有效字符串需满足：
//
//左括号必须用相同类型的右括号闭合。
//左括号必须以正确的顺序闭合。
//每个右括号都有一个对应的相同类型的左括号。


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<assert.h>

typedef char STDataType;

typedef struct Stack {
	STDataType* a;
	int top; // 栈顶
	int capacity; // 容量
}ST;

// 初始化
void STInit(ST* pst);
// 销毁
void STDestroy(ST* pst);

// 入栈
void STPush(ST* pst, STDataType data);
// 出栈
void STPop(ST* pst);

// 获取栈顶元素
STDataType STTop(ST* pst);

// 判空
bool STEmpty(ST* pst);

// 获取元素个数
int STSize(ST* pst);

// 初始化
void STInit(ST* pst) {
	assert(pst);

	pst->a = NULL;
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
	return pst->a[pst->top - 1];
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


bool isValid(char* s) {
	ST st;
	STInit(&st);
	while (*s) {
		if (*s == '(' || *s == '[' || *s == '{') {
			STPush(&st, *s);
		}
		else {
			if (STSize(&st) == 0) {
				STDestroy(&st);
				return false;
			}
			char top = STTop(&st);
			STPop(&st);
			if ((top == '(' && *s != ')') || (top == '[' && *s != ']') || (top == '{' && *s != '}')) {
				STDestroy(&st);
				return false;
			}
		}
		s++;
	}
	STDestroy(&st);
	if (!STEmpty(&st)) {
		return false;
	}
	return true;
}