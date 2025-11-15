#include"Contact.h"
#include"SeqList.h"
typedef struct SeqList Contact;

// 通讯录初始化
void ContactInit(Contact* con)
{
	// 通讯录初始化就是顺序表初始化
	// 顺序表初始化已经定义好了，直接导入即可
	SLInit(con);
}
// 通讯录销毁
void ContactDestroy(Contact* con)
{
	SLDestroy(con);
}
// 通讯录添加数据
void ContactAdd(Contact* con)
{
	// 获取用户输入的数据
	personInfo info; // 创建一个info结构体用来存放用户输入的数据
	printf("请输入要添加的联系人姓名：\n");
	scanf("%s", info.name);
	printf("请输入要添加的联系人性别：\n"); 
	scanf("%s", info.gender);
	printf("请输入要添加的联系人年龄：\n");
	scanf("%d", &info.age);
	printf("请输入要添加的联系人电话：\n");
	scanf("%s", info.tel);
	printf("请输入要添加的联系人地址：\n");
	scanf("%s", info.addr);
	// 把联系人信息添加到通讯录中：这里可以选择头插、尾插、指定位置插入
	SLPushBack(con, info);
}
// 通讯录删除数据
void ContactDel(Contact* con)
{
	char name[NAME_MAX];
	printf("请输入要删除的联系人姓名:\n");
	scanf("%s", name);
	int find = FindByName(con, name);
	if (find < 0)
	{
		printf("输入的联系人姓名不存在！\n");
	}
	else
	{
		SLErase(con, find);
		printf("删除成功！\n");
	}
}
// 通讯录修改数据
void ContactModify(Contact* con)
{
	char name[NAME_MAX];
	printf("请输入要修改的联系人姓名：\n");
	scanf("%s", name);
	int find = FindByName(con, name);
	if (find < 0)
	{
		printf("输入的联系人姓名不存在！\n");
	}
	else
	{
		printf("请输入新的联系人姓名：\n");
		scanf("%s", con->arr[find].name);
		printf("请输入新的联系人性别：\n");
		scanf("%s", con->arr[find].gender);
		printf("请输入新的联系人年龄：\n");
		scanf("%d", &con->arr[find].age);
		printf("请输入新的联系人电话：\n");
		scanf("%s", con->arr[find].tel);
		printf("请输入新的联系人地址：\n");
		scanf("%s", con->arr[find].addr);
		printf("修改成功！\n");
	}
}
// 通讯录查找数据
void ContactFind(Contact* con)
{
	char name[NAME_MAX];
	printf("请输入要查找的联系人姓名：\n");
	scanf("%s", name);
	int find = FindByName(con, name);
	if (find < 0)
	{
		printf("输入的联系人姓名不存在！\n");
	}
	else
	{
		printf("%-20s %-10s %-5s %-20s %s\n", "姓名", "性别", "年龄", "电话", "地址");
		printf("%-20s %-10s %-5d %-20s %s\n",
		con->arr[find].name,
		con->arr[find].gender,
		con->arr[find].age,
		con->arr[find].tel,
		con->arr[find].addr);
	}
}
// 通讯录显示数据（打印）
void ContactShow(Contact con)
{
	// 表头:姓名、性别、年龄、电话、地址
	printf("%-20s %-10s %-5s %-20s %s\n","姓名","性别","年龄","电话","地址");
	for (int i = 0; i < con.size; i++)
	{
		printf("%-20s %-10s %-5d %-20s %s\n", 
			con.arr[i].name, 
			con.arr[i].gender, 
			con.arr[i].age, 
			con.arr[i].tel, 
			con.arr[i].addr);
	}
}

//根据姓名查找并返回下标值
int FindByName(Contact* con, char name[])
{
	for (int i = 0; i < con->size; i++)
	{
		if (strcmp(name, con->arr[i].name) == 0)
		{
			return i;
		}
	}
	return -1;
}