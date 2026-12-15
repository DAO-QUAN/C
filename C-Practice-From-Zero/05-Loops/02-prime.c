/*
 * 练习 02：素数表
 *
 * 输入：一个整数 n（2 <= n <= 10000）
 *
 * 要求：
 * 1. 找出 1~n 之间的所有素数；
 * 2. 每行输出 10 个素数，每个占 6 列宽，右对齐；
 * 3. 最后输出素数总个数，例如：
 *      2 ~ 100 之间共有 25 个素数
 * 4. 判断素数时用试除法，循环条件写 d * d <= x，不要枚举到 x-1；
 * 5. 输入非法时输出 "输入无效" 并返回 1。
 *
 * 提示：
 *   for (int d = 2; d * d <= x; d++) {
 *       if (x % d == 0) { 不是素数 }
 *   }
 */

#include <stdio.h>

int main(void)
{
    int n;
    printf("请输入整数（2 <= n <= 10000）");
    if (scanf("%d", &n) != 1 || n <= 2 || n >= 10000)
    {
        printf("输入无效\n");
        return 1;
    }
    int count = 0;
    int printed = 0;
    for (int x = 2; x <= n; x++)
    {
        int is_prime = 1;
        for (int d = 2; d * d <= x; d++)
        {
            if (x % d == 0)
            {
                is_prime = 0;
                break;
            }
        }
        if (is_prime)
        {
            printf("%6d", x);
            count++;
            printed++;
            if (printed % 10 == 0)
            {
                printf("\n");
            }
        }
    }

    if (printed % 10 != 0)
    {
        printf("\n");
    }
    /* TODO */
    printf("2 ~ %d 之间共有 %d 个素数\n", n, count);
    return 0;
}
