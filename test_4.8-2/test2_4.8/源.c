#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{    //求十个整数中的最大值
	int arr[10] = { 0 };
	int i = 0;
	printf("请输入十个整数:");
	for (i = 0; i <= 9; i++)
	{
		scanf("%d", &arr[i]);
	}
	int n = 0;
	int max = arr[0];
	for (n = 0; n <= 9; n++)
	{
		if (arr[n] > max)
		{
			max = arr[n];
		}
	}
	printf("%d\n",max);
	return 0;
}