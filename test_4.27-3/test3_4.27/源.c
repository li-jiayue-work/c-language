#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//判断n是否是2的次方数
void Power_2(int n)
{
	if ((n & (n - 1)) == 0)//优先级：==大于&(按位与) 所以切记要加圆括号
	{
		printf("%d是2的次方数\n", n);
	}
	else
	{
		printf("%d不是2的次方数\n", n);
	}
}
int main()
{
	int n = 0;
	printf("请输入一个整数：");
	while (scanf("%d", &n) != EOF)
	{
		Power_2(n);
		printf("\n");
		printf("请输入一个整数：");
	}
	return 0;
}