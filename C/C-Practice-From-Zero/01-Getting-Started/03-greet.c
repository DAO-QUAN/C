/*
 * 练习 03：打招呼
 *
 * 输入一行：<名字> <年龄>
 * 例如：小明 18
 *
 * 输出：
 *   你好，小明！
 *   你今年 18 岁，明年 19 岁。
 *
 * 要求：
 * 1. 名字最长 31 个字符，用 %31s 限制读取长度；
 * 2. 检查 scanf 的返回值，必须成功读到 2 项；
 * 3. 年龄必须在 0~150 之间，否则输出 "输入无效" 并返回 1；
 * 4. 正常结束时返回 0。
 */

#include <stdio.h>

int main(void) {
    char name[32];
    int age;
    printf("请输入姓名：");
    if(scanf("%31s",name) !=1 )
        {
            printf("输入无效");
            return 1;
        }
    printf("请输入年龄：");
    if(scanf("%d",&age) !=1 || age < 0 || age > 150)
    {
        printf("输入无效");
        return 1;
    }
        printf("你好，%s!\n",name);
        printf("今年%d岁，明年%d岁\n", age ,age+1);
    
    
    /* TODO: 读取姓名和年龄；检查输入；输出问候 */

    return 0;
}
