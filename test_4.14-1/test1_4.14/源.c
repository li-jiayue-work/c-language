#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	//从用户输入中读取10个整数并存储在一个数组中,计算并输出这些整数的平均值。
	int i = 0;
	int n = 0;
	int arr[20] = { 0 };
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (i = 0; i < 10; i++)
	{
		n += arr[i];
	}
	printf("输入的10个整数的平均值为%d\n", n / 10);
	
	return 0;
}