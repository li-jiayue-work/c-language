#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{//二分查找 输入想查找的值，在一个升序数组中二分查找
	int arr[] = { 1,2,3,4,5,6,7,8,9,10,11 };
	int x = 0;
	printf("请输入您要找的值：");
	scanf("%d", &x);
	int sz = sizeof(arr) / sizeof(arr[0]);
	int left = 0;
	int right = sz - 1;
	int flag = 1;
	while (left <= right)
	{
		//int mid = (left + right) / 2;
		int mid = left + (right - left) / 2;
		if (x == arr[mid])
		{
			printf("找到了,要找的值的下标为%d\n", mid);
			flag = 0;
			break;
		}
		else if (x > arr[mid])
		{
			left = mid + 1;
		}
		else if(x < arr[mid])
		{
			right = mid - 1;
		}
	}
	//if (left > right)
	if (flag)
	{
		printf("抱歉，您要找的值不在数组中\n");
	}
	
	return 0;
}