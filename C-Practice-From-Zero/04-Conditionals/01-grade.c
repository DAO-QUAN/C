/*
 * 练习 01：成绩等级
 *
 * 输入：一个整数成绩 score
 *
 * 要求：
 * 1. 成绩必须在 0~100 之间，否则输出 "输入无效" 并返回 1；
 * 2. 按下面的规则输出等级和一句评语：
 *      90 ~ 100  A  优秀
 *      80 ~ 89   B  良好
 *      70 ~ 79   C  中等
 *      60 ~ 69   D  及格
 *      0  ~ 59   F  不及格
 * 3. 使用 if / else if / else 实现；
 * 4. 输出格式：成绩 92 -> 等级 A（优秀）
 *
 * 注意条件的判断顺序。
 */

#include <stdio.h>

int main(void)
{
    int score;
    printf("请输入成绩: \n");
    if (scanf("%d", &score) != 1 || 100 < score || score < 0)
    {
        printf("输入无效\n");
        return 1;
    }
    if (90 <= score)
    {
        printf("成绩 %d -> 等级 A（优）\n", score);
    }
    else if (80 <= score)
    {
        printf("成绩 %d -> 等级 B（良）\n", score);
    }
    else if (70 <= score)
    {
        printf("成绩 %d -> 等级 C（中等）\n", score);
    }
    else if (60 <= score)
    {
        printf("成绩 %d -> 等级 D（及格）\n", score);
    }
    else
    {
        printf("成绩 %d -> 等级 E（不及格）\n", score);
    }
    /* TODO */

    return 0;
}
