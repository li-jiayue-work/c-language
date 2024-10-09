#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <math.h>

int main()
{//打印200到300之间的素数及素数的个数
	int i = 0;
	int j = 0;
	int count = 0;//count作为计数器
	for (i = 201; i < 300; i += 2)
	{
		int flag = 1;//flag作为标志位,必须放入循环内
		         //要不放这会导致 当满足if条件时 flag被赋值为0 跳出循环flag仍为0永远不为1 不再打印
		for (j = 2; j <= sqrt(i); j += 1)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag == 1)
		{
			printf("%d ", i);
			count++;
		}
	}
	printf("\n");
	printf("200到300之间素数的个数为：%d\n", count);
	return 0;
}