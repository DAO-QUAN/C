/*
 * 练习 03：猜数字
 *
 * 程序随机生成 1~100 的整数，玩家反复输入猜测，直到猜中。
 *
 * 要求：
 * 1. 使用 srand((unsigned)time(NULL)) 设置随机种子，rand() % 100 + 1 生成答案；
 * 2. 每次输入后提示 "大了！" 或 "小了！"，猜中时输出用了多少次；
 * 3. 输入不是整数时，输出 "输入无效" 并返回 1；
 * 4. 如果输入超出 1~100，提示 "请输入 1~100 的整数" 并继续；
 * 5. 使用 while 或 do-while 循环。
 *
 * 示例：
 *   请猜一个 1~100 的整数: 50
 *   小了！
 *   请猜一个 1~100 的整数: 75
 *   大了！
 *   请猜一个 1~100 的整数: 62 *   猜对了！你一共猜了 3 次。
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    /* TODO */
    srand((unsigned)time(NULL));
    int target = rand() % 100 + 1;
    int n;
    printf("请猜一个 1~100 的整数!\n");

    if (scanf("%d", &n) != 1)
    {
        printf("输入无效！\n");
        return 1;
    }

    while (100 < n || n < 1)
    {
        printf("请输入 1~100 的整数!\n");
        scanf("%d", &n);
    }

    int i = 0;

    while (1)
    {

        if (n < target)
        {
            printf("小了\n");
            printf("请猜一个 1~100 的整数!\n");
        }
        else if (n > target)
        {
            printf("大了\n");
            printf("请猜一个 1~100 的整数!\n");
        }
        else
        {
            printf("恭喜 正确数字是 %d * 您一共猜了 %d 次\n", n, i);
            break;
        }
        scanf("%d", &n);
        i++;
    }

    // do
    // {
    //     if (n < target)
    //     {
    //         printf("小了\n");
    //         printf("请猜一个 1~100 的整数!\n");
    //     }
    //     else if (n > target)
    //     {
    //         printf("大了\n");
    //         printf("请猜一个 1~100 的整数!\n");
    //     }
    //     scanf("%d", &n);
    //     i++;
    // } while (n != target);
    // printf("恭喜 正确数字是 %d * 您一共猜了 %d 次\n", n, i);
    return 0;
}
