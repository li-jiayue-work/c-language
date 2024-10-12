#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{//将数组A中的内容和数组B中的内容进行交换（数组一样大）
	//假设数组大小均为10
	int i = 0;
	int arr1[20] = { 0 };
	int arr2[20] = { 0 };
	int arr3[20] = { 0 };
	printf("请输入数组一：");
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &arr1[i]);
	}
	printf("请输入数组二：");
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &arr2[i]);
	}
	for (i = 0; i < 10; i++)
	{
		arr3[i] = arr1[i];
		arr1[i] = arr2[i];
		arr2[i] = arr3[i];
	}
	for (i = 0; i < 10; i++)
	{
		printf("%d ", arr1[i]);
	}
	printf("\n");
	for (i = 0; i < 10; i++)
	{
		printf("%d ", arr2[i]);
	}
	printf("\n");
	return 0;
}