/*
 * 练习 03：秒数转换
 *
 * 输入：一个非负整数，表示总秒数（可能很大，用 long long）
 * 例如：90061
 *
 * 要求：
 * 1. 换算成“天 时:分:秒”，时、分、秒都补足两位；
 * 2. 输出格式：1 天 01:01:01
 * 3. 输入为负数或读取失败时输出 "输入无效" 并返回 1；
 * 4. 只能用 / 和 % 做整数运算，不能用浮点数。
 *
 * 提示：
 *   一天 = 86400 秒
 *   printf("%lld 天 %02d:%02d:%02d\n", ...);
 */

#include <stdio.h>

int main(void) { 
    long long total;
    printf("请输入数字：\n");
    if(scanf("%lld",&total) !=1 || total < 0)
    {
        printf("输入无效！");
        return 1;
    }
    long long days = (total % 86400 );
    int hours = (int)((total % 86400)/3600);
    int minutes = (int)(total % 3600 / 60);
    int seconds = (int)(total % 60);
    printf("%lld 天 %02d:%02d:%02d\n", days, hours, minutes, seconds);

    /* TODO: 读入 total，计算并输出 */

    return 0;
}
