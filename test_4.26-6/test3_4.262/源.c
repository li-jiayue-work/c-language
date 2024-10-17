#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//找出(两个)单身狗
// 
//一个数组中只有两个数字是出现一次，其他所有数字都出现了两次。
//编写一个函数找出这两个只出现一次的数字。
//例如：
//有数组的元素是：1，2，3，4，5，1，2，3，4，6   只有5和6只出现1次，要找出5和6.

void Single(int *arr, int sz)
{
	for (int i = 0; i < sz; i++)
	{
		int count = 0;
		int a = *(arr + i);
		for (int j = 0; j < sz; j++)
		{
			if (a == *(arr+j))
			{
				count++;
			}
		}
		if (count == 1)
		{
			printf("%d ", a);
		}
	}
	printf("\n");
}
int main()
{
	int arr[20] = { 0 };
	int n = 0;
	printf("请输入一想判断的数字个数：");
	scanf("%d", &n);
	printf("\n");
	printf("请输入一系列整数：");
	for (int i = 0; i < n; i++)
	{
		scanf("%d", arr + i);
	}
	int sz = sizeof(arr) / sizeof(arr[0]);
	Single(arr, sz);
	return 0;
}