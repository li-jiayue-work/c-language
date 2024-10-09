#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//输入梯形的上底、下底和高，计算梯形的面积，并输出结果

void main() {
    double a, b, h, s = 0;
    printf("输出梯形的上底下底和高，中间用空格分隔：\n");
    scanf("%lf%lf%lf", &a, &b, &h);
    s = (a + b) * h / 2;
    printf("梯形的面积为 %.2lf", s);
}