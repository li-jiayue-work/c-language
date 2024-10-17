#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//找出单身狗
//在一个整型数组中，只有一个数字出现一次，其他数组都是成对出现的，请找出那个只出现一次的数字。
//
//例如：
//数组中有：1 2 3 4 5 1 2 3 4，只有5出现一次，其他数字都出现2次，找出5

int Single(int arr[], int len)
{
	int i = 0;
	int ret = 0;
	for (i = 0; i < len; i++)
	{
		//n^n==0   n^0==n
		ret ^= arr[i];//按位异或^满足交换律 所以把数组里的元素都一起按位异或 相等的就消掉了 最后只剩下单个的
	}
	return ret;
}
int main()
{
	int arr[20] = { 0 };
	int n = 0;
	printf("请输入想判断的数字个数：");
	scanf("%d", &n);
	printf("\n");
	printf("请输入一系列整数：");
	for (int i = 0; i < n; i++)
	{
		scanf("%d", &arr[i]);
	}
	int len = sizeof(arr) / sizeof(arr[0]);
	int ret = Single(arr, len);
	printf("%d ", ret);
	printf("\n");
	
	return 0;
}