#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//冒泡排序 升序
void Bubble_sort(int* arr, int sz)
{
	for (int i = 0; i < sz - 1; i++)
	{
		int flag = 1;//标志位
		for (int j = 0; j < sz - 1 - i; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
				flag = 0;
			}
		}
		if (flag)
		{
			break;
		}
	}
}
void Print(int* arr, int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", *(arr + i));
	}
	printf("\n");
}
void Input(int* arr, int sz)
{
	printf("请输入%d个整数：", sz);
	for (int i = 0; i < sz; i++)
	{
		scanf("%d", arr + i);
	}
}
int main()
{
	int arr[10] = { 0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	Input(arr, sz);
	Print(arr, sz);
	Bubble_sort(arr, sz);
	Print(arr, sz);
	return 0;
}