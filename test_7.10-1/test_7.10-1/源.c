#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//完全数
//如果一个数恰好等于它的因子之和，则称该数为“完全数”，求1000以内的完全数。

//1.根据完全数的定义，先计算所选取的整数a(a的取值1~1000)的因子，将各因子累加于m
//  若m等于a，则可确认a为完全数。
//2.输出用printf("%4d ", a)。

int main()
{
	int i = 0;
	int a = 0;
	int m = 0;
	for (a = 1; a <= 1000; a++)//循环控制选取1~1000中的各数进行判断
	{
        for (m = 0, i = 1; i <= a / 2; i++)//计算a的因子，并将各因子之和m=a，则a是完全数输出
        {
            if ((a % i) == 0)//if (!(a % i))
            {
                m += i;
            }
            if (m == a)
            {
                printf("%4d", a);//其中4是指最小宽度 用空格填充 默认右对齐 
            }
        }
	}
    printf("\n");
	return 0;
}
