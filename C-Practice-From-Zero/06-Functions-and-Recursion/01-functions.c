/*
 * 练习 01：一组数学函数
 *
 * 输入：5 个整数 n a b base exp
 * 例如：
 *   17 12 18 2 10
 *
 * 要求实现并测试以下函数（函数定义可以写在 main 之后）：
 *
 *   int is_prime(int n);
 *       判断 n 是否为素数，是返回 1，否则返回 0。
 *
 *   int gcd(int a, int b);
 *       返回 a 和 b 的最大公约数，使用辗转相除法，结果非负。
 *
 *   long long lcm(int a, int b);
 *       返回最小公倍数，a 或 b 为 0 时返回 0。
 *       注意先除后乘，避免中间结果溢出。
 *
 *   long long power(long long base, int exp);
 *       快速幂，exp >= 0；要求 O(log exp)，不要写 exp 次循环。
 *
 * main 中：
 * 1. 读取 5 个整数，读取失败或 exp < 0 时输出 "输入无效" 并返回 1；
 * 2. 输出 n 是否为素数、gcd、lcm、base 的 exp 次方；
 * 3. 用 printf 输出清楚的结果。
 *
 * 提示：快速幂
 *   long long result = 1;
 *   while (exp > 0) {
 *       if (exp & 1) result *= base;
 *       base *= base;
 *       exp >>= 1;
 *   }
 */

#include <stdio.h>

int is_prime(int n);
int gcd(int a, int b);
long long lcm(int a, int b);
long long power(long long base, int exp);

int main(void)
{
    /* TODO */
    int n, a, b, base, exp;
    printf("请输入五个整数：\n");
    if (scanf("%d %d %d %d %d", &n, &a, &b, &base, &exp) != 5 || exp < 0)
    {
        printf("输入无效\n");
        return 1;
    }

    printf("%d %s素数\n", n, is_prime(n) ? "是" : "不是");
    printf("gcd(%d, %d) = %d\n", a, b, gcd(a, b));
    printf("lcm(%d, %d) = %lld\n", a, b, lcm(a, b));
    printf("%d^%d = %lld\n", base, exp, power(base, exp));
    return 0;
}

int is_prime(int n)
{
    if (n < 2)
    {
        return 0;
    }

    /* TODO */
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int gcd(int a, int b)
{
    /* TODO */
    if (a < 0)
    {
        a = -a;
    }
    if (b < 0)
    {
        b = -b;
    }
    if (b == 0)
    {
        return a;
    }
    int c;
    do
    {
        c = a % b;
        a = b; // b的值赋给a
        b = c; // c的值赋给b

    } while (c != 0);

    return a;
}

long long lcm(int a, int b)
{
    /* TODO */
    if (a == 0 || b == 0)
    {
        return 0;
    }
    int g = gcd(a, b);
    if (g == 0)
    {
        return 0;
    }
    long long m = (long long)(a / g) * b;
    if (m < 0)
    {
        m = -m;
    }
    return m;
}

long long power(long long base, int exp)
{
    /* TODO */
    long long result = 1;
    while (exp > 0)
    {
        if (exp & 1)
        {
            result *= base;
        }
        base *= base;
        exp >>= 1;
    }
    return result;
}
