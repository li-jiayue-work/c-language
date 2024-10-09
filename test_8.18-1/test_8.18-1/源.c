#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	//给定两个数，求这两个数的最大公约数
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);//辗转相减法
	while (a != b)
	{
		if (a > b)
		{
			a = a - b;
		}
		else
		{
			b = b - a;
		}
	}
	printf("最大公约数是：%d", a);
	return 0;
}