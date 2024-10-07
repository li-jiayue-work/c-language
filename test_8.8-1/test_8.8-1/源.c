#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//标准差公式为 a=sqrt(1/NΣi=1-->N（Xi-u）²)公式中N为样本个数，Xi为样本值，u为样本均值，输入20个数，
//计算这20个数的标准差，输出计算结果。
#include"math.h"
#define N 20
void main() {
    int a[20], i, sum = 0, u;
    double b = 0;
    printf("输入20个整数:\n");
    for (i = 0; i < 20; i++) {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < 20; i++) {
        printf("%d ", a[i]);//输出验证
        a[i] += sum;
        u = sum / 20.0;
        b += pow((a[i] - u), 2);
    }
    printf("%-20lf", sqrt(1.0 / N * b));
}