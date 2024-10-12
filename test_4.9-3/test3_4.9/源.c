#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
    //在屏幕上输出9*9乘法口诀表
    int i = 0;
    int j = 0;
    for (i = 1; i <= 9; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d*%d=%d ", i, j, j*i);
        }
        printf("\n");
    }
    return 0;
}