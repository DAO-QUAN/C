/*
 * 练习 01：认识基本类型
 *
 * 要求：
 * 1. 用 sizeof 输出以下类型占用的字节数：
 *    char、short、int、unsigned int、long、long long、
 *    float、double、long double、void *
 * 2. 用 <limits.h> 输出：
 *    int 的最小值/最大值、unsigned int 的最大值、long long 的最小值/最大值
 * 3. 用 <float.h> 输出 float 和 double 的最小正数（用 %e）
 * 4. 输出结果尽量对齐，方便阅读。
 *
 * 提示：
 *   printf("%zu\n", sizeof(int));
 *   printf("%d %d\n", INT_MIN, INT_MAX);
 */

#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void) {
    /* TODO: 输出各类型的大小 */
    /* TODO: 输出关键类型的取值范围 */
    printf("char占用的字节数%zu\n",sizeof(char));
    printf("short占用的字节数%zu\n",sizeof(short));
    printf("int占用的字节数%zu\n",sizeof(int));
    printf("long占用的字节速%zu\n",sizeof(long));
    printf("long long占用的字节速%zu\n",sizeof(long long));
    printf("float占用的字节速%zu\n",sizeof(float));
    printf("double占用的字节速%zu\n",sizeof(double));
    printf("long double占用的字节速%zu\n",sizeof(long double));
    printf("void *占用的字节速%zu\n",sizeof(void *));
//-----------------------------------------------------------------
    printf("int的最大值为 %d 最小值为 %d\n" , INT_MAX, INT_MIN);
    printf("unsigned int的最大值为 %u\n",UINT_MAX);
    printf("long long的最大值为%lld 最小值为%lld\n",LLONG_MAX,LLONG_MIN);
    printf("float最小正数为%e\n",FLT_MIN);
    printf("double最小正数为%e",DBL_MIN);
    return 0;
}
