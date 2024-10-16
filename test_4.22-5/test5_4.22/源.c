#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//斐波那契数列，求第n项的值
int Fib(int n)
{
	int a = 1;
	int b = 1;
	int c = 1;
	while (n > 2)
	{
		c = a + b;
		a = b;
		b = c;
		n--;
	}
	return c;
}
int main()
{
	int n = 0;
	printf("请输入一个整数：");
	scanf("%d", &n);
	printf("%d\n", Fib(n));
	return 0;
}