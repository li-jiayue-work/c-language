#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//实现公路收费站的车辆收费问题。根据输入的车辆类型，输出对应的收费
//A类车：15元 B类车：35元 C类车：50元  D类车：70元
#include"stdio.h"
void main() {
    int n, a[4] = { 15,35,50,70 };
    printf("请输入车的类型A B C D：\n");
    scanf("%c", &n);
    if (n = 'A') printf("%d", a[0]);
    else if (n = 'B') printf("%d", a[1]);
    else if (n = 'C') printf("%d", a[2]);
    else if (n = 'D') printf("%d", a[3]);
    else printf("输入有误：\n");
}