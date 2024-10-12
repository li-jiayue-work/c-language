#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int bin_search(int arr[], int left, int right, int key)
{
	int mid = 0;
	int flag = 1;
	while (left <= right)
	{
		mid = left + (right - left) / 2;
		if (key > arr[mid])
		{
			left = mid + 1;
		}
		else if (key < arr[mid])
		{
			right = mid - 1;
		}
		else
		{
			flag = 0;
			return mid;
		}
	}
	if (flag)
	{
		printf("要找的值不在数组内");
		return -1;
	}
}

int main()
{//写一个二分查找函数
 //功能：在一个升序数组中查找指定的数值，找到了就返回下标，找不到就返回 - 1.
	int arr[20] = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };
	int left = 0;
	int sz = sizeof(arr) / sizeof(arr[0]);
	int right = sz - 1;
	int key = 0;
	printf("请输入想查找的值:");
	scanf("%d", &key);
	int mid = bin_search(arr,left,right,key);
	printf("指定数值的下标为%d\n", mid);
	return 0;
}