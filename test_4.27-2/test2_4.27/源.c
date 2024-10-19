#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//打印整数二进制的奇数位和偶数位
//获取一个整数二进制序列中所有的偶数位和奇数位，分别打印出二进制序列
Parity(int n)
{
	int i = 0;
	printf("二进制序列：");
	for (i = 31; i >= 0; i --)
	{
		printf("%d ", (n >> i) & 1);
	}
	printf("\n");

	printf("偶数位序列：");
	for (i = 31; i > 0; i -= 2)
	{
		printf("%d ", (n >> i) & 1);
	}
	printf("\n");

	printf("奇数位序列：");
	for (i = 30; i >= 0; i -= 2)
	{
		printf("%d ", (n >> i) & 1);
	}
}
int main()
{
	int n = 0;
	printf("请输入一个整数：");
	while (scanf("%d", &n) != EOF)
	{
		Parity(n);
		printf("\n\n");
		printf("请输入一个整数：");
	}
	return 0;
}