#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//递归实现n的k次方
int Power(int n, int k)
{
	if (k == 1)
	{
		return n;
	}
	else
	{
		return n * Power(n,k - 1);
	}
}
int main()
{
	int n = 0;
	int k = 0;
	printf("请输入n和k：");
	while (scanf("%d %d", &n, &k) != EOF)
	{
		printf("n的k次方为%d\n", Power(n, k));
		printf("请输入n和k：");
	}
	return 0;
}