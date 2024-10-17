#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//找出单身狗
//在一个整型数组中，只有一个数字出现一次，其他数组都是成对出现的，请找出那个只出现一次的数字。
//
//例如：
//数组中有：1 2 3 4 5 1 2 3 4，只有5出现一次，其他数字都出现2次，找出5

int main()
{//假定输入5个数字
	int i = 0;
	int j = 0;
	int count = 0;
	int arr[20] = { 0 };
	printf("请输入5个整数：");
	for (i = 0; i < 5; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (i = 0; i < 5; i++)
	{
		int a = arr[i];
		count = 0;
		for(j = 0; j < 5; j++)
		{
			if (a == arr[j])
			{
				count++;
			}
		}
		if (count == 1)//只出现一次就打印
		{
			printf("%d ", a);
		}
	}
	printf("\n");
	return 0;
}