#define _CRT_SECURE_NO_WARNINGS 1

//HJ73 计算日期到天数转换
//每一年中都有 个月份。其中， 月每个月有 天； 月每个月有 天；而对于 月，闰年时有 天，平年时有 天。 现在，对应输入的日期，计算这是这一年的第几天。 一个年份是闰年当且仅当它满足下列两种情况其中的一种： 这个年份是 的整数倍，但不是 的整数倍； 这个年份是 的整数倍。
//输入描述 :
//在一行上输入三个整数 ，分别代表年、月、日。保证输入的日期是合法的。

#include <stdio.h>

int main() {
    int year, month, day;
    while (scanf("%d %d %d", &year, &month, &day) != EOF) { // 注意 while 处理多个 case
        // 64 位输出请用 printf("%lld") to 
        int m[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
        if (((year % 4 == 0) || (year % 400 == 0)) && (year % 100 != 0)) {
            m[2] = 29;
        }
        int days = 0;
        for (int i = 0; i < month; i++) {
            days += m[i];
        }
        days += day;
        printf("%d", days);
    }
    return 0;
}