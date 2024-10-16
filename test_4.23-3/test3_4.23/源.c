#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//计算一个数的每位之和（递归实现）

//写一个递归函数DigitSum(n)，输入一个非负整数，返回组成它的数字之和
//例如，调用DigitSum(1729)，则应该返回1 + 7 + 2 + 9，它的和是19
//输入：1729，输出：19
int DigitSum(int n)
{
	if (n / 10 == 0)
	{
		return n;
	}
	else
	{
		return n % 10 + DigitSum(n / 10);
	}
}

int main()
{
	int n = 0;
	int k = 0;
	printf("请输入一个非负整数：");
	while (scanf("%d", &n) != EOF)
	{
		printf("组成%d的数字之和为%d\n", n, DigitSum(n));
		printf("请输入一个非负整数：");
	}
	
	return 0;
}