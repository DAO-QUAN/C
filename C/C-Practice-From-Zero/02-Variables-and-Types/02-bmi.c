/*
 * 练习 02：BMI 计算器
 *
 * 输入：身高（米）和体重（千克），例如：
 *   1.72 68
 *
 * 要求：
 * 1. 用 double 保存身高和体重；
 * 2. 检查 scanf 是否读到 2 项，并检查身高、体重都大于 0，否则输出 "输入无效"；
 * 3. 计算 BMI = 体重 / (身高 * 身高)，保留 1 位小数输出；
 * 4. 按中国成人标准输出分类：
 *      BMI < 18.5          偏瘦
 *      18.5 <= BMI < 24    正常
 *      24 <= BMI < 28      偏胖
 *      BMI >= 28           肥胖
 *
 * 提示：%.1f 保留一位小数。
 */

#include <stdio.h>

int main(void) {
    double height, weight;
    double BMI;
    printf("请输入身高(米),体重(千克)\n");
    if(scanf("%lf %lf", &height,&weight) !=2 || height <= 0 || weight <= 0 )
    {
        printf("输入无效\n");
        return 1;
    }
    BMI = weight / (height * height);
    printf("您的BMI为%.1f\n",BMI);
    if(BMI < 18.5 )
    {
        printf("偏瘦");
    }
    else if(BMI < 24)
    {
        printf("正常");
    }
    else if( BMI <28)
    {
        printf("偏胖");
    }
    else 
    {
        printf("肥胖");
    }
    /* TODO: 读入数据并校验；计算 BMI；输出分类 */

    return 0;
}
