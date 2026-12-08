/*
 * 练习 03：三个数的排序
 *
 * 输入：三个整数 a b c，例如：
 *   9 -2 5
 *
 * 要求：
 * 1. 输出最大值、最小值、中间值；
 *    最大值和最小值尽量用条件运算符（?:）实现；
 * 2. 不要使用数组和排序函数；
 * 3. 使用临时变量和 if 交换，把三个数按升序输出；
 * 4. 读取失败时输出 "输入无效" 并返回 1。
 *
 * 提示：中间值可以用 a + b + c - max - min 得到。
 */

#include <stdio.h>

int main(void) {
    int a, b, c;
    printf("请输入三个整数：");
    if(scanf("%d %d %d",&a , &b , &c) != 3 )
    {
        printf("输入无效!\n");
        return 1;
    }
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c );
    int min = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
    int mid =  a + b + c - max - min ;
    printf("最大值为 %d ,最小值为 %d , 中间值为 %d", max , min , mid);
    /* TODO */

    return 0;
}
