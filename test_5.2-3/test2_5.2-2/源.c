#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h> 

//指针关系运算--遍历数组
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,9,10 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	int* p = &arr[0];
	while (p < &arr[sz])//指针之间比较大小
	{
		printf("%d ", *p);
		p++;
	}
	printf("\n");
	return 0;
}