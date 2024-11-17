#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//杨辉三角(法2)
void Yanghui_triangle(int arr[][4], int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j <= i; j++)
		{
			if ((i == j)||(j == 0))
			{
				arr[i][j] = 1;
			}
			else
			{
				arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
			}
		}
	}
}
void Print(int arr[][4], int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j <= i; j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
}
int main()
{
	int arr[4][4] = { 0 };
	int n = 4;//前n行
	Yanghui_triangle(arr, 4);
	Print(arr, 4);
	return 0;
}