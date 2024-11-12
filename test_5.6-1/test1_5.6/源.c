#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	int arr[10] = { 0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	int i = 0;
	int* p = arr;//数组名是首元素的地址
	for (int i = 0; i < sz; i++)
	{
		//scanf("%d", p + i);//p+i是下标为i元素的地址
		scanf("%d", arr + i);
	}
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", *(p + i));
	}
	printf("\n");
	return 0;
}