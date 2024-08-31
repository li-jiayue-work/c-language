#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//变种水仙花数 - Lily Number
//把任意的数字从中间拆分成两个数字，如果所有拆分后的乘积之和等于自身，则是一个Lily Number
// 
//例如：
//655 = 6 * 55 + 65 * 5
//1461 = 1 * 461 + 14 * 61 + 146 * 1
//
//求出 5位数中的所有 Lily Number。

int main()
{
    for (int i = 10000; i < 100000; i++)
    {
        int sum = 0;
        int a = i;
        int b = 10000;
        while (b / 10)
        {
            sum += (a / b) * (a % b);//很巧妙这块
            b /= 10;
        }
        if (i == sum)
        {
            printf("%d ", i);
        }
    }
    printf("\n");

	return 0;
}