#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//创建求和函数Add
int Add(int x, int y)
{
	int z = x + y;
	return z;
}
int main()
{
	int a = 0;
	int b = 0;
	printf("请输入两个整数：");
	scanf("%d %d", &a, &b);
	int c = Add(a, b);
	printf("这两个数的和为%d\n", c);
	return 0;
}