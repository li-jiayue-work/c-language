#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	int arr1[5] = { 1,2,3,4,5 };
	int arr2[5] = { 1,2,3,4,5 };
	int arr3[5] = { 1,2,3,4,5 };
	int* arr4[] = { arr1, arr2, arr3 };//字符数组
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			printf("%d ", arr4[i][j]);
		}
		printf("\n");
	}
	printf("\n");

	int a = 10;
	int b = 20;
	int c = 30;
	int* arr5[3] = { &a, &b, &c };//字符数组
	for (int i = 0; i < 3; i++)
	{
		printf("%d ", arr5[i]);
	}
	printf("\n");
	return 0;
}
