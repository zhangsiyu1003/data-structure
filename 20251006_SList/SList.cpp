#define _CRT_SECURE_NO_WARNINGS 1
#include"SList.h" // 传入链表的头文件
void SLTPrint(SLTNode* phead)
{
	SLTNode* pcur = phead; // 定义一个pcur存储链表的结点
	while (pcur) // 等价于pcur != NULL，用来判断pcur不为空
	{
		printf("%d->", pcur->data);
		pcur = pcur->next;
	}
	printf("NULL\n");
}

SLTNode* SLTBuyNode(SLTDataType x)
{
	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));
	//申请结点有两种结果：申请成功和申请失败
	if (newnode == NULL) // malloc申请失败
	{
		perror("malloc fail！"); // 打印错误信息
		exit(1); // 退出程序
	}
	// 程序执行到这里说明申请成功
	newnode->data = x;
	newnode->next = NULL;

	return newnode;
}

// 链表插入
void SLTPushBack(SLTNode** pphead, SLTDataType x) // 这里需要用二级指针传入头结点（传址）
{
	assert(pphead); // 确保pphead不为空（无法对NULL进行解引用）
	// 申请新结点：因为头插和尾插都需要申请结点，所以可以将申请结点写成一个函数
	SLTNode* newnode = SLTBuyNode(x);
	// 链表尾插存在空链表和非空链表两种情况
	// 空链表
	if (*pphead == NULL) // *pphead代表指向第一个结点的指针，为空表示空链表
	{
		*pphead = newnode; // 直接将phead指向新结点
	}
	else // 非空链表
	{
		// 找尾结点
		SLTNode* ptail = *pphead; // 定义一个ptail先指向头结点
		while (ptail->next) // 当ptail->next为空时说明ptail是尾节点，所以循环条件是ptail->next != NULL，可以省略成ptail->next
		{
			ptail = ptail->next;
		}
		//跳出循环说明ptail指向的结点是尾节点，需要将新结点和尾节点连接起来
		ptail->next = newnode; // ptail->next指向新结点
	}
}

void SLTPushFront(SLTNode** pphead, SLTDataType x)
{
	assert(pphead); // 确保pphead不为空
	// 头插无需判断是否为空链表
	SListNode* newnode = SLTBuyNode(x); // 申请一块新空间用来保存新结点
	newnode->next = *pphead; // 将新结点的next指针指向当前的头结点
	*pphead = newnode; // 将头指针指向新结点
}

// 链表删除
void SLTPopBack(SLTNode** pphead)
{
	assert(pphead && *pphead); // 因为链表删除时链表中必须有元素，所以需要同时判断链表是否为空
	// 链表尾删有两种情况：链表中只有一个结点和链表有多个结点
	if ((*pphead)->next == NULL) // ->的优先级高于*，所以需要加括号。pphead的下一个结点为NULL时说明只有一个结点
	{
		free(*pphead); // 直接将*pphead释放并置为空
		*pphead = NULL;
	}
	else
	{
		SLTNode* prev = *pphead; // 尾结点的前一个结点
		SLTNode* ptail = *pphead; // 尾结点
		while (ptail->next) // 找尾结点
		{
			prev = ptail; // prev指向尾节点当前位置
			ptail = ptail->next; // 尾节点指向当前结点的后一个结点
		}
		// 跳出循环代表ptail当前指向的结点是尾节点，释放尾结点并置为空
		free(ptail);
		ptail = NULL;
		prev->next = NULL; // 再将prev->next指向NULL
	}
}

void SLTPopFront(SLTNode** pphead)
{
	assert(pphead && *pphead);
	SLTNode* next = (*pphead)->next;
	free(*pphead);
	*pphead = next;
}

// 查找
SLTNode* SLTFind(SLTNode* phead, SLTDataType x)
{
	SLTNode* pcur = phead;
	while (pcur)
	{
		if (pcur->data == x)
		{
			return pcur;
		}
		pcur = pcur->next;
	}
	return NULL;
}

// 在指定位置之前插入数据
void SLTInsert(SLTNode** pphead, SLTNode* pos, SLTDataType x)
{
	assert(pphead && *pphead);
	assert(pos);
	SLTNode* newnode = SLTBuyNode(x);
	// 若pos == *pphead，说明是头插
	if (pos == *pphead)
	{
		SLTPushFront(pphead, x);
	}
	else
	{
		SLTNode* prev = *pphead;
		while (prev->next != pos) // 当prev->next不等于pos时，prev向后移动，相等时退出循环
		{
			prev = prev->next;
		}
		newnode->next = pos;
		prev->next = newnode;
	}
}
// 在指定位置之后插入数据
void SLTInsertAfter(SLTNode* pos, SLTDataType x)
{
	assert(pos);
	SLTNode* newnode = SLTBuyNode(x);
	newnode->next = pos->next;
	pos->next = newnode;
}

// 删除pos结点
void SLTErase(SLTNode** pphead, SLTNode* pos)
{
	assert(pphead && *pphead);
	assert(pos);
	// pos是头结点时，直接调用头删
	if (pos == *pphead)
	{
		SLTPopFront(pphead);
	}
	else
	{
		SLTNode* prev = *pphead;
		while (prev->next != pos)
		{
			prev = prev->next;
		}
		prev->next = pos->next;
		free(pos);
		pos = NULL;
	}
}
// 删除pos之后的结点
void SLTEraseAfter(SLTNode* pos)
{
	assert(pos && pos->next);
	SLTNode* del = pos->next;
	pos->next = pos->next->next;
	free(del);
	del = NULL;
}

// 销毁链表
void SListDestroy(SLTNode** pphead)
{
	assert(pphead && *pphead);
	SLTNode* pcur = *pphead;
	while (pcur)
	{
		SLTNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	*pphead = NULL;
}