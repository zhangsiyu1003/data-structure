#include"SeqList.h"

//void text01()
//{
//	SL sl;
//	SLInit(&sl);
//	SLPushBack(&sl, 1);
//	SLPrint(sl);
//	SLPushBack(&sl, 2);
//	SLPrint(sl);
//	SLPushBack(&sl, 3);
//	SLPrint(sl);
//	SLPushBack(&sl, 4);
//	SLPrint(sl);
//	SLPushFront(&sl, 5);
//	SLPrint(sl);
//	SLPopFront(&sl);
//	SLPrint(sl);
//	SLPopBack(&sl);
//	SLPrint(sl);
//	SLInsert(&sl, 2, 8);
//	SLPrint(sl);
//	SLErase(&sl, 2, 8);
//	SLPrint(sl);
//	int find = SLFind(&sl, 2);
//	if (find < 0)
//	{
//		printf("找不到该数据！");
//	}
//	else
//	{
//		printf("找到了！该数据的下标是%d!", find);
//	}
//	SLDestroy(&sl);
//}

void ContactText01()
{
	Contact con;
	ContactInit(&con);
	ContactAdd(&con);
	ContactAdd(&con);
	ContactAdd(&con);
	ContactShow(con);
	ContactDel(&con);
	ContactShow(con);
	ContactModify(&con);
	ContactShow(con);
	ContactFind(&con);
	ContactDestroy(&con);
}

int main()
{
	/*text01();*/
	ContactText01();
	return 0;
}