#pragma once

#define NAME_MAX 20
#define GENDER_MAX 10
#define TEL_MAX 20
#define ADDR_MAX 100
// 定义联系人数据的结构
// 姓名、性别、年龄、电话、地址
typedef struct personInfo
{
	char name[NAME_MAX];
	char gender[GENDER_MAX]; // male female
	int age;
	char tel[TEL_MAX];
	char addr[ADDR_MAX];
}PeoInfo;

// 实现通讯录相关的方法 要用到顺序表的方法：对通讯录进行操作实际上就是对顺序表进行操作
// 给顺序表改个名字叫做 Contact，方便查看（前置声明）
typedef struct SeqList Contact;
// 通讯录初始化
void ContactInit(Contact* con); // 形参的名字改成 con，同样是为了方便查看
// 通讯录销毁
void ContactDestroy(Contact* con);
// 通讯录添加数据
void ContactAdd(Contact* con); // 此处只需要一个参数，因为添加数据需要读取用户输入，此操作在函数内部完成
// 通讯录删除数据
void ContactDel(Contact* con);
// 通讯录修改数据
void ContactModify(Contact* con);
// 通讯录查找数据
void ContactFind(Contact* con);
// 通讯录显示数据（打印）
void ContactShow(Contact con);

//根据姓名查找并返回下标值
int FindByName(Contact* con, char name[]);