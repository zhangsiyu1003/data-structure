#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<stdlib.h>
#define MAXSIZE 20

typedef struct {
	char no[10];
	char name[10];
	int score[3];
	int total;
}student;

typedef struct {
	student stu[MAXSIZE];
	int len;
}SeqList;

SeqList create(SeqList L, int n) {
	int i, j;
	printf("输入学生的学号、姓名、计算机基础、C语言、数据结构成绩：\n");
	for (i = 1; i <= n; i++) {
		scanf("%s", L.stu[i].no);
		scanf("%s", L.stu[i].name);
		L.stu[i].total = 0;
		for (j = 0; j < 3; j++) {
			scanf("%d", &L.stu[i].score[j]);
			L.stu[i].total += L.stu[i].score[j];
		}
		printf("总成绩为：%d\n\n", L.stu[i].total);
	}
	return L;
}

void InsertSort(SeqList L, int n) {
	int i, j;
	for (i = 2; i <= n; i++) {
		if (L.stu[i].total < L.stu[i - 1].total) {
			L.stu[0] = L.stu[i];
			L.stu[i] = L.stu[i - 1];
			for (j = i - 2; L.stu[0].total < L.stu[j].total; j--) {
				L.stu[j + 1] = L.stu[j];
			}
			L.stu[j + 1] = L.stu[0];
		}
	}
	printf("按照总成绩进行排序后的成绩表如下：\n");
	for (int i = n; i >= 1; i--) {
		printf("%s %s", L.stu[i].no, L.stu[i].name);
		for (int j = 0; j < 3; j++) {
			printf("%d ", L.stu[i].score[j]);
		}
		printf("%d\n", L.stu[i].total);
	}
}

int main() {
	SeqList List;
	printf("输入学生个数：");
	scanf("%d", &List.len);
	List = create(List, List.len);
	InsertSort(List, List.len);
	return 0;
}