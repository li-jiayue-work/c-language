#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//指针+- 遍历数组元素(正序逆序)

//正序
//法1：
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10,11 };
	int len = sizeof(arr) / sizeof(arr[0]);
	int* p = &arr[0];
	for (int i = 0; i < len; i++)
	{
		printf("%d ", *(p + i));
	}
	printf("\n");
	return 0;
}

//法2：
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10,11 };
	int len = sizeof(arr) / sizeof(arr[0]);
	int* p = &arr[0];
	for (int i = 0; i < len; i++)
	{
		printf("%d ", *p);
		p++;
	}
	printf("\n");
	return 0;
}

//逆序
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10,11 };
	int len = sizeof(arr) / sizeof(arr[0]);
	int* p = &arr[len - 1];
	for (int i = 0; i < len; i++)
	{
		printf("%d ", *p);
		p--;
	}
	printf("\n");
	return 0;
}