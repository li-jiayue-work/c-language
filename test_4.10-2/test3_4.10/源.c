#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int i = 0;
//	for (i = 0; i <= 9; i++)
//	{
//		printf("%p ", &arr[i]);//打印这十个元素的地址 地址用%p打印
//	}
//	printf("\n");
//	return 0;
//}


int main()
{
	int n = 0;
	int arr[20] = { 1,2,3,4,5 };
	int i = 0;
	n = sizeof(arr) / sizeof(arr[0]);
	printf("%d\n", n);//20 因为arr初始化了20个空间
	for (i = 0; i < n; i++)
	{
		printf("%d ", arr[i]);//1 2 3 4 5 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
		                      //数组不完全初始化时，剩下的元素默认初始化为0
	}
	return 0;
}