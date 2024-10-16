#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//递归--计算n！(不考虑溢出)

int Fact(int n)
{
	if (n == 1)
	{
		return 1;
	}
	else
	{
		return n*Fact(n - 1);
	}
}
int main()
{
	int n = 0;
	int r = 0;
	printf("请输入一个整数：");
	scanf("%d", &n);
	r = Fact(n);
	printf("%d\n", r);
	return 0;
}