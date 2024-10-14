#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//打印菱形
int main()
{
	int n = 0;
	printf("请输入一个奇数：");
	scanf("%d", &n);
	int up = n / 2;//上半部分的行数
	int down = n - up;//下半部分的行数

	//打印上半部分
	for (int i = 0; i < down; i++)
	{
		//打印空格
		//通过规律可以发现是down-1-i
		for (int j = 0; j < down - 1 - i; j++)
		{
			printf("0");//用空格把*往右挤，这里为便于观察打印0
		}
		//打印*
		//因为*是奇数且递增的，所以不难发现是2*i+1
		for (int j = 0; j < 2 * i + 1; j++)
		{
			printf("*");
		}
		printf("\n");
	}
	//打印下半部分
	for (int i = 0; i < up; i++)
	{
		//打印空格
		//通过规律可以发现是i
		for (int j = 0; j <= i; j++)//注意是小于等于
		{
			printf("0");
		}
		//打印*
		//因为*是奇数且递减的，所以不难发现是2*(up-i)-1
		for (int j = 0; j < 2 * (up - i) - 1; j++)
		{
			printf("*");
		}
		printf("\n");
	}

	return 0;
}