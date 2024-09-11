#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//多组输入判断奇偶
int main()
{
	int n = 0;
	printf("请输入想判断的数字：");
	while (scanf("%d", &n) != EOF)
	{
		if (n % 2)
		{
			printf("%d是奇数\n", n);
		}
		else
		{
			printf("%d是偶数\n", n);
		}
		printf("请输入想判断的数字：");
	}
	return 0;
}