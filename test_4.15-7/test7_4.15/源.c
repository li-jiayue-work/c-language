#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

void Table(n)
{
	int i = 1;
	int j = 1;
	for (i = 1; i <= n; i++)
	{
		for (j = 1; j <= i; j++)
		{
			printf("%d*%d=%d", i, j, i * j);
		}
		printf("\n");
	}
}
int main()
{//实现一个函数，打印乘法口诀表，口诀表的行数和列数自己指定
 //如：输入9，输出9 * 9口诀表，输出12，输出12 * 12的乘法口诀表。
	int n = 0;
	printf("输入乘法口诀表的行列数：");
	scanf("%d", &n);
	Table(n);
	return 0;
}