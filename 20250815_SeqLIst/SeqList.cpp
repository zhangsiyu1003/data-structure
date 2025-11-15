//#define _CRT_SECURE_NO_WARNINGS 1
//#include"SeqList.h"
//
////顺序表初始化
//void SLInit(SL* ps)
//{
//	ps->arr = NULL; 
//	ps->size = ps->capacity = 0;
//}
//
////顺序表销毁
//void SLDestroy(SL* ps)
//{
//	if (ps->arr) // 判断顺序表中的数组是否为空，如果不是空，就释放空间
//	{
//		free(ps->arr);
//	}
//	ps->arr = NULL; // 将 arr 指向的地址变为空指针
//	ps->capacity = ps->size = 0; // 将有效数据个数和空间容量重新置为0
//}
//
//// 顺序表打印
//void SLPrint(SL p)
//{
//	for (int i = 0; i < p.size; i++)
//	{
//		printf("%d ", p.arr[i]);
//	}
//	printf("\n");
//}
//
//// 检查空间是否够用
//void SLCheckCapacity(SL* ps)
//{
//	if (ps->size == ps->capacity) // 当 size 和 capacity 的值相等时，说明程序没有空余空间，需要申请空间
//	{
//		// 申请空间：此处需要增容，所以使用 realloc
//		// 增容一般是成倍增加，一般是二倍或三倍（数学推理:为什么增容要以倍数增加）
//		// 频繁增容会导致程序性能低下，运行效率大大降低
//		// 增容过大会导致空间浪费
//		int newCapacity = (ps->capacity == 0) ? 4 : 2 * ps->capacity;
//		// 使用三目操作符判断 capacity 是否为0，如果为0，赋一个初始值4，如果不为0，让 newCapacity 等于 capacity 的2倍
//		SLDataType* tmp = (SLDataType*)realloc(ps->arr, newCapacity * sizeof(SLDataType));
//		// realloc(起始指针，空间大小（字节）)；字节数=空间容量*单个元素所占字节数
//		// realloc 申请空间有可能失败，所以先复制给临时变量 tmp ,确认没问题再复制给 arr
//		if (tmp == NULL) // 如果 tmp 为空指针，说明 realloc 申请失败，此时需要报出错误信息
//		{
//			perror("realloc error!");
//			exit(1);
//			// 立即终止程序运，1是返回给操作系统的状态码，通常表示程序非正常退出（比如遇到错误）。
//			// 它会先清理一些资源（比如关闭文件、清空缓冲区），然后直接结束整个程序。
//			// 和 return 不同，exit()可以在任何地方调用，直接终止程序，而 return 只是退出当前函数。
//		}
//		// 空间申请成功，把地址赋给 arr，并把 newCapacity 赋给 capacity
//		ps->arr = tmp;
//		ps->capacity = newCapacity;
//	}
//}
//
//// 顺序表插入
//void SLPushBack(SL* ps, SLDataType x) // 尾部插入
//{
//	assert(ps); // 等价于 assert(ps!=NULL) 判断ps是否为空指针，如果是空指针，直接结束程序
//
//	SLCheckCapacity(ps); //调用检查空间是否够用的函数
//
//	ps->arr[ps->size++] = x;
//}
//void SLPushFront(SL* ps, SLDataType x)// 头部插入
//{
//	assert(ps);
//	SLCheckCapacity(ps); // 先检查空间是否够用
//	for (int i = ps->size; i > 0; i--)
//	{
//		ps->arr[i] = ps->arr[i - 1];
//	}
//	ps->arr[0] = x;
//	ps->size++;
//}
//// 顺序表删除
//void SLPopBack(SL* ps)// 尾部删除
//{
//	assert(ps);
//	assert(ps->size); // 判断顺序表有效数据个数是否为0
//	--ps->size; // 有效数据个数-1
//}
//void SLPopFront(SL* ps)// 头部删除
//{
//	assert(ps);
//	assert(ps->size);
//	for (int i = 0; i < ps->size - 1; i++) // 将数组中的数据向前移动一位
//	{
//		ps->arr[i] = ps->arr[i + 1];
//	}
//	ps->size--;
//}
//
//// 指定位置之前插入、删除数据
//void SLInsert(SL* ps, int pos, SLDataType x) // 在下标为 pos 的位置插入数据 x 
//{
//	assert(ps);
//	assert(pos >= 0 && pos <= ps->size); // 因为 pos 是下标，所以一定 >=0 并且 <size
//	SLCheckCapacity(ps); // 检查空间是否够用
//	for (int i = ps->size; i > pos; i--) // 将 pos 及之后的数据向后移动1位
//	{
//		ps->arr[i] = ps->arr[i - 1];
//	}
//	ps->arr[pos] = x; // 将 x 插入到 pos 处
//	ps->size++; // 有效数据个数+1
//}
//void SLErase(SL* ps, int pos) // 删除 pos 处的数据
//{
//	assert(ps);
//	assert(pos >= 0 && pos < ps->size);
//	for (int i = pos; i < ps->size - 1; i++)
//	{
//		ps->arr[i] = ps->arr[i + 1];
//	}	
//	ps->size--;
//}
//int SLFind(SL* ps, SLDataType x)
//{
//	assert(ps);
//	for (int i = 0; i < ps->size; i++)
//	{
//		if (ps->arr[i] == x)
//		{
//			return i;
//		}
//	}
//	return -1;
//}