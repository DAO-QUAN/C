/*
 * 练习 03：四则运算计算器
 *
 * 输入格式：<数字> <运算符> <数字>，例如：
 *   12.5 * 4 ;
 *
 * 要求：
 * 1. 使用 double 保存两个操作数，用 char 保存运算符；
 * 2. 用 switch 支持 + - * / 四种运算，结果保留 2 位小数；
 * 3. 除法时如果除数为 0，输出 "除数不能为 0" 并返回 1；
 * 4. 运算符不在 + - * / 中时，输出 "不支持的运算符" 并返回 1；
 * 5. scanf 没读到 3 项时输出 "输入无效" 并返回 1。
 *
 * 提示：scanf("%lf %c %lf", &a, &op, &b)
 */

#include <stdio.h>

int main(void)
{
    double a, b;
    char op;
    printf("输入格式：<数字> <运算符> <数字>\n");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3)
    {
        printf("输入无效\n");
        return 1;
    }
    double sum;
    switch (op)
    {
    case '+':
        sum = a + b;
        printf(" %lf %c %lf = %.2lf", a, op, b, sum);
        break;
    case '-':
        sum = a - b;
        printf(" %lf %c %lf = %.2lf", a, op, b, sum);
        break;
    case '*':
        sum = a * b;
        printf(" %lf %c %lf = %.2lf", a, op, b, sum);
        break;
    case '/':
        if (b == 0)
        {
            printf("除数不能为0！\n");
        }
        else
        {
            sum = a / b;
            printf(" %lf %c %lf = %.2lf", a, op, b, sum);
        }
        break;
    default:
        printf("不支持的运算符\n");
        return 1;
    }

    /* TODO */

    return 0;
}
