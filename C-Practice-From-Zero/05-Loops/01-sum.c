/*
 * 练习 01：循环求和与阶乘
 *
 * 输入：一个整数 n（1 <= n <= 20）
 *
 * 要求：
 * 1. 用 for 循环计算 1 + 2 + ... + n，输出和；
 * 2. 分别计算 1~n 中所有偶数的和、所有奇数的和；
 * 3. 计算 n!（n 的阶乘），使用 long long 保存；
 * 4. 输出格式：
 *      1~5 的和 = 15
 *      偶数和 = 6，奇数和 = 9
 *      5! = 120
 * 5. n 不在 1~20 范围内或读取失败时输出 "输入无效" 并返回 1。
 *
 * 提示：20! = 2432902008176640000，仍在 long long 范围内。
 */

#include <stdio.h>

int main(void)
{
    int n;
    printf("请输入整数：（0<n<21）");
    if (scanf("%d", &n) != 1 || n > 20 || n < 1)
    {
        printf("输入无效!\n");
        return 1;
    }
    int sum = 0;
    int oddnumber_sum = 0;
    int evennumber_sum = 0;
    long long factorial = 1;
    for (int i = 1; i <= n; i++)
    {
        sum += i;

        if (i % 2 == 0)
        {
            evennumber_sum += i;
        }
        else
        {
            oddnumber_sum += i;
        }
        factorial *= i;
    }

    printf("1~%d的和= %d\n 偶数和= %d\n 奇数和= %d\n %d!= %lld\n", n, sum, oddnumber_sum, evennumber_sum, n, factorial);
    /* TODO */

    return 0;
}
