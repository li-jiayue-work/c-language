#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//调整奇数偶数顺序

//调整数组使奇数全部都位于偶数前面。
//输入一个整数数组，实现一个函数，
//调整该数组中数字的顺序使得数组中所有的奇数位于数组的前半部分，所有偶数位于数组的后半部分。

int main()
{
	int arr[10] = { 0 };
	int str[10] = { 0 };
	int len = sizeof(arr) / sizeof(arr[0]);
	int i = 0;
	for (i = 0; i < len; i++)
	{
		scanf("%d", &arr[i]);
	}
	int j = 0;
	int n = 0;
	for (i = 0; i < len; i++)
	{
		if (arr[i] % 2 == 1)
		{
			str[j] = arr[i];
			j++;
		}
		else if (arr[i] % 2 == 0 && j < n + len)
		{
			str[n + len - 1] = arr[i];
			n--;
		}
	}
	for (i = 0; i < len; i++)
	{
		printf("%d ", str[i]);
	}
	printf("\n");
	return 0;
}