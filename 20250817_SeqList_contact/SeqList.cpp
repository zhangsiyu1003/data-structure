#include"SeqList.h"

//顺序表初始化
void SLInit(SL* ps)
{
ps->arr = NULL;
ps->size = ps->capacity = 0;
}
// 顺序表销毁
void SLDestroy(SL* ps)
{
	if (ps->arr)
	{
		free(ps->arr); // 此处释放空间
	}
	ps->arr = NULL;
	ps->size = ps->capacity = 0;
}
//// 顺序表打印
//void SLPrint(SL s)
//{
//	for (int i = 0; i < s.size; i++)
//	{
//		printf("%d ", s.arr[i]);
//	}
//	printf("\n");
//}

// 顺序表检查：检查空间是否够用，如果不够就增大
void SLCheckCapacity(SL* ps)
{
	if (ps->capacity == ps->size)
	{
		int newCapacity = (ps->capacity == 0) ? 4 : 2 * ps->capacity;
		SLDataType* tmp = (SLDataType*)realloc(ps->arr, newCapacity * sizeof(SLDataType)); // 先定义临时变量接收realloc的返回值
		if (tmp == NULL) // 如果realloc返回值是NULL,就报错并退出程序
		{
			perror("realloc error!");
			exit(1);
		}
		ps->arr = tmp;
		ps->capacity = newCapacity;
	}
}

// 顺序表增加  // 需要先检测空间是否够用
void SLPushBack(SL* ps,SLDataType x) // 尾部增加
{
	assert(ps);
	SLCheckCapacity(ps);
	ps->arr[ps->size] = x;
	ps->size++;
}
void SLPushFront(SL* ps,SLDataType x) // 头部增加
{
	assert(ps);
	SLCheckCapacity(ps);
	for (int i = ps->size; i > 0; i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	ps->arr[0] = x;
	ps->size++;
}

// 顺序表删除
void SLPopBack(SL* ps) // 尾部删除
{
	assert(ps);
	assert(ps->size); // 此处需要检查有效数据个数是否为0
	ps->size--;
}
void SLPopFront(SL* ps) // 头部删除
{
	assert(ps);
	assert(ps->size - 1);
	for (int i = 0; i < ps->size-1; i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}
// 指定位置增删
void SLInsert(SL* ps, int pos, SLDataType x) // 指定位置插入
{
	assert(ps);
	assert(pos >= 0 && pos <= ps->size);
	SLCheckCapacity(ps);
	for (int i = ps->size; i > pos; i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	ps->arr[pos] = x;
	ps->size++;
}
void SLErase(SL* ps, int pos)// 指定位置删除
{
	assert(ps);
	assert(pos >= 0 && pos < ps->size);
	for (int i = pos; i < ps->size; i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}

//// 顺序表查找
//int SLFind(SL* ps, SLDataType x)
//{
//	for (int i = 0; i < ps->size; i++)
//	{
//		if (ps->arr[i] == x)
//		{
//			return i;
//		}
//	}
//	return -1;
//}