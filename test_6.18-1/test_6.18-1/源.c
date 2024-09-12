#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//黄金分割数列

int main(void)
{
    int n; //斐波那契数列的项数
    int f3; //第n项的值
    int i; //循环变量
    int f1, f2; //分别为第n-2项和第n-1项

    f1 = 1; //初值为第2项的值
    f2 = 1; //初值为第3项的值

    printf("请输入您想要求的项数：");
    scanf("%d", &n);

    if (n == 1)
    {
        f3 = 0;
    }
    else if ((n == 2) || (n == 3))
    {
        f3 = 1;
    }
    else
    {
        for (i = 3; i < n; i++)
        {
            f3 = f1 + f2;
            f1 = f2;
            f2 = f3;
        }
    }

    printf("%d\n", f3);

    return 0;
}
