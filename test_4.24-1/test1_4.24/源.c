#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//自定义函数--输入5个整数 打印最大值,最小值
void Input(int arr[], int n)
{
	int i = 0;
	for (i = 0; i < n; i++)
	{
		scanf("%d", &arr[i]);
	}
}
int Max(int arr[], int n)
{
	int i = 0;
	int max = arr[0];
	for (i = 0; i < n; i++)
	{
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	return max;
}
int Min(int arr[], int n)
{
	int i = 0;
	int min = arr[0];
	for (i = 0; i < n; i++)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
	}
	return min;
}

int main()
{
	int arr[20] = { 0 };
	int n = 5;
	printf("请输入5个想判断的数：");
	Input(arr, n);
	int max = Max(arr, n);
	int min = Min(arr, n);
	printf("最大值为%d，最小值为%d\n", max, min);
	return 0;
}