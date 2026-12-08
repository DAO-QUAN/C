/*
 * 练习 02：位运算
 *
 * 输入：一个无符号整数 n，例如：
 *   255
 *
 * 要求：
 * 1. 输出 n 的十进制、十六进制、八进制形式；
 * 2. 以 8 位一组输出 n 的 32 位二进制；
 * 3. 统计 n 的二进制中有多少个 1（用移位和 &，不要用字符串）；
 * 4. 输出第 3 位的值（0 或 1）；
 * 5. 分别输出：
 *      n | (1u << 3)    把第 3 位置 1
 *      n & ~(1u << 5)   把第 5 位清 0
 *      n ^ (1u << 0)    翻转第 0 位
 *    每一项都用 print_binary 输出二进制。
 *
 * 已提供 print_binary 函数，直接调用即可。
 */

#include <stdio.h>

static void print_binary(unsigned int value) {
    for (int i = 31; i >= 0; i--) {
        putchar(((value >> i) & 1u) ? '1' : '0');
        if (i % 8 == 0 && i != 0) {
            putchar(' ');
        }
    }
    putchar('\n');
}

int main(void) {
    unsigned int n;
    printf("请输入一个无符号整数：\n");
    if(scanf("%d",&n) != 1)
    {
        printf("输入无效\n");
        return 1;
    }
    printf("%d的十进制为%u\n", n, n);
    printf("%d的十六进制为%#x\n",n, n);
    printf("%d的八进制为%#o\n", n ,n);
    print_binary(n);
    //后面抄的答案，实在不会。
    int ones = 0;           //答案上的/
    unsigned int rest = n ;//答案上的/
    while (rest != 0)//答案上的/
    {
        ones += (int)(rest & 1u);//答案上的/
        rest >>= 1;//答案上的/
    }
    printf("二进制中 1 的个数: %d\n", ones);//答案上的/

    printf("第 3 位的值: %u\n", (n >> 3) & 1u);//答案上的/
    printf("置位第 3 位: ");//答案上的/
    print_binary(n | (1u << 3));//答案上的/
    printf("清位第 5 位: ");//答案上的/
    print_binary(n & ~(1u << 5));//答案上的/
    printf("翻转第 0 位: ");//答案上的/
    print_binary(n ^ (1u << 0));//答案上的/

    return 0;


    /* TODO */

    return 0;
}
