#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//写一个函数将一个整型数组的内容全部置为-1，再写一个函数打印数组的内容

int set_arr(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		arr[i] = -1;
	}
	return arr;
}

void print_arr(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
	return;

}

int main()
{
	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	print_arr(arr, sz);
	set_arr(arr, sz);
	print_arr(arr, sz);
	
	return 0;
}