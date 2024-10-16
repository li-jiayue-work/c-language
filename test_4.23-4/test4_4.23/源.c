#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//非递归--计算n！
int Fact(int n)
{
	int i = 1;
	int a = 1;
	for (i = 1; i <= n; i++)
	{
		a *= i;
	}
	return a;
}
int main()
{
	int n = 0;
	printf("请输入一个非负整数：");
	while (scanf("%d", &n) != EOF)
	{
		printf("%d的阶乘为%d\n", n, Fact(n));
		printf("请输入一个非负整数：");
	}
	return 0;
}