#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

////使用指针打印数组内容
////arr是一个整形一维数组
//void Print(int* arr, int sz)
//{
//	for (int i = 0; i < sz; i++)
//	{
//		printf("%d ", *(arr + i));
//	}
//	printf("\n");
//}
//int main()
//{
//	int arr[] = { 0,1,2,3,4,5,6,7,8,9 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	Print(arr, sz);
//	return 0;
//}

//杨氏矩阵
// 
//有一个数字矩阵，矩阵的每行从左到右是递增的，矩阵从上到下是递增的，请编写程序在这样的矩阵中查找某个数字是否存在。
//要求：时间复杂度小于O(N);

//右上角的元素具有特殊性 这个元素是一行中最大的元素 同时也是一列中最小的元素
int Find_num(int arr[3][3], int row, int col, int k)
{
	int i = 0;
	while (k != arr[i][col - 1] && (i < row) && (col > 1))
	{
		if (k > arr[i][col - 1])
		{
			i++;
		}
		if (k < arr[i][col - 1])
		{
			col--;
		}
	}
	if (k == arr[i][col - 1])
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
int main()
{
	int arr[3][3] = { 1,2,3,4,5,6,7,8,9 };
	int row = 3;
	int col = 3;
	printf("请输入你想找的数：");
	int k = 0;
	scanf("%d", &k);
	int ret = Find_num(arr, row, col, k);
	if (ret)
	{
		printf("您要找的数存在\n");
	}
	else
	{
		printf("您要找的数不存在\n");
	}
	return 0;
}