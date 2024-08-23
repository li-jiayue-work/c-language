#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void Swap(char* p1, char* p2, size_t width)
{
	char tmp = 0;
	for (int i = 0; i < width; i++)
	{
		tmp = *p1;
		*p1 = *p2;
		*p2 = tmp;

		p1++;
		p2++;
	}
}
void Bubble_sort(void* base, size_t sz, size_t width, int(*cmp)(const void* p1, const void* p2))
{
	//趟数
	for (int i = 0; i < sz - i; i++)
	{
		//一趟内部的两两比较
		for (int j = 0; j < sz - i - 1; j++)
		{
			//if (arr[j] > arr[j+1]) 交换（升序）
			//比较两个元素
			if (cmp((char*)base + j * width, (char*)base + (j + 1) * width) > 0)
			{
				Swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
			}
		}
	}
}



void Print1(int* arr, int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", *(arr + i));
	}
	printf("\n");
}
int cmp_int(const void* p1, const void* p2)
{
	return *(int*)p1 - *(int*)p2;
}
void test1()
{
	int arr[] = { 2,6,3,4,9,11,5,8 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	Bubble_sort(arr, sz, sizeof(arr[0]), cmp_int);
	Print1(arr, sz);
}



void Print2(char* arr[], int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%s ", arr[i]);
	}
	printf("\n");
}
int cmp_char(const void* p1, const void* p2)
{
	return strcmp((char*)p1, (char*)p2);
}
void test2()
{
	char* arr[5] = {"aaaaa", "aaaab", "aaabb", "aabbb", "abbbb"};
	int sz = sizeof(arr) / sizeof(arr[0]);
	Bubble_sort(arr, sz, sizeof(arr[0]), cmp_char);
	Print2(arr, sz);
}
int main()
{
	//test1();//整型数组
	test2();//字符数组
	return 0;
}