/*
 * 练习 02：闰年与月份天数
 *
 * 输入：年份和月份，例如：
 *   2024 2
 *
 * 要求：
 * 1. 年份必须 >= 1，月份必须在 1~12 之间，否则输出 "输入无效" 并返回 1；
 * 2. 闰年规则：能被 4 整除但不能被 100 整除，或者能被 400 整除；
 * 3. 用 switch 计算该月天数：
 *      1、3、5、7、8、10、12 月：31 天
 *      4、6、9、11 月：30 天
 *      2 月：闰年 29 天，否则 28 天
 * 4. 输出：2024 年 2 月有 29 天（闰年）
 *
 * 提示：可以先算出 int leap = ...; 再在 switch 中三目运算。
 */

#include <stdio.h>

int main(void)
{
    int year, month;
    printf("请输入年份与月份\n");
    if (scanf("%d %d", &year, &month) != 2 || year < 1 || month < 1 || month > 12)
    {
        printf("输入无效！\n");
        return 1;
    }

    int leapyear = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    int days;
    switch (month)
    {
    case 2:
        days = leapyear ? 29 : 28;
        break;
    case 4:
    case 6:
    case 9:
    case 11:
        days = 30;
        break;
    default:
        days = 31;
        break;
    }
    printf("%d 年 %d 月 有 %d 天 （%s）", year, month, days, leapyear ? "闰年" : "平年");
    /* TODO */

    return 0;
}
