#define _CRT_SECURE_NO_WARNINGS 1

//HJ100 等差数列
//对于首项为2,公差为3的等差数列，求前n项的和。

#include <stdio.h>

int main() {
    int n;
    while (scanf("%d", &n) != EOF) { // 注意 while 处理多个 case
        // 64 位输出请用 printf("%lld") to 
        int sum = 0;
        for (int i = 2, j = 0; j < n; j++, i += 3) {
            sum += i;
        }
        printf("%d", sum);
    }
    return 0;
}