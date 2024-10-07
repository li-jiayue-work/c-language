#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//首先输入一个点A的平面坐标，在输入一个矩形的左上角和右下角的平面坐标，判断这个点A在矩形的内部、外部还是边上，输出计算结果。

struct point
{
    float x;
    float y;
};

void main() {
    struct point p;
    struct point pr;
    struct point pl;//声明变量
    printf("判断这个点A在矩形的内部、外部还是边上:\n");
    printf("首先输入一个点A的平面坐标，在输入一个矩形的左上角和右下角的平面坐标:\n");
    scanf("%f%f", &p.x, &p.y);
    scanf("%f%f", &pl.x, &pl.y);
    scanf("%f%f", &pr.x, &pr.y);
    if ((p.x == pr.x && p.y <= pl.y && p.y >= pr.y) || (p.x == pl.x && p.y <= pl.y && p.y >= pr.y) || (p.y == pr.y && p.x <= pr.x && p.x >= pl.x) || (p.y == pl.y && p.x <= pr.x && p.x >= pl.x)) {
        printf("点A落在矩形的边上:\n");
    }
    if ((p.y > pl.y) || (p.y < pr.y) || (p.x > pr.x) || (p.x < pl.x)) {
        printf("点A落在矩形的外部:\n");
    }
    else printf("点A落在矩形的内部:\n");
    return 0;
}