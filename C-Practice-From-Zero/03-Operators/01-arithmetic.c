/*
 * 练习 01：整数运算器
 *
 * 输入：两个整数 a b，例如：
 *   17 5
 *
 * 要求：
 * 1. 输出 a+b、a-b、a*b；
 * 2. 如果 b != 0，输出整数商 a/b、余数 a%b，以及精确商（保留 3 位小数）；
 *    如果 b == 0，输出 "除数不能为 0"；
 * 3. 输出 a 和 b 的平均值，保留 3 位小数；
 * 4. scanf 读取失败时输出 "输入无效" 并返回 1。
 *
 * 注意：计算精确商和平均值时要先做类型转换，避免整数除法。
 */

#include <stdio.h>

int main(void) {
    int a, b;
    printf("请输入两个整数：\n");
    if(scanf("%d %d",&a ,&b) !=2 || b == 0  )
    {
        printf("输入无效");
        return 1;
    }
    else if(b != 0)
    {
        int sum = a + b;
        int difference = a - b;
        int product = a * b;
        double quotient = (double) a / b;
        int remainder = (int) a % b;
        double avge = (double) (a+b) / 2;
        printf("%d + %d = %d\n",a , b ,sum);
        printf("两数的和是：%d\n", sum);
        printf("%d - %d = %d\n",a , b, difference);
        printf("两数的差是：%d\n", difference);
        printf("%d ✖ %d = %d\n",a, b, product);
        printf("两数的积是: %d\n", product);
        printf("%d ➗ %d = %.3f ······ %d\n", a, b, quotient, remainder);
        printf("两数的商是：%.3f\n", quotient);
        printf("两数的余是：%d\n", remainder);
        printf("(%d + %d)➗2 = %.3f\n",a, b, avge);
        printf("两数的平均数是：%.3f\n", avge);
    }
    /* TODO */

    return 0;
}
