#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//创建一个整形数组，完成对数组的操作
 //实现函数init() 初始化数组为全0
 //实现print()  打印数组的每个元素
 //实现reverse()  函数完成数组元素的逆置

void init(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		arr[i] = 0;
	}
	return;
}

void print(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
	return;
}
//法1：引入一个数组作为中转站
void reverse(int arr[], int sz)
{
	int arr3[20] = { 0 };
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		arr3[i] = arr[i];
		arr[i] = arr[sz - i - 1];
		arr[sz-i-1] = arr3[i];
	}
	return;
}
//法2：引入中间变量交换，并用两个变量控制下标 
void reverse(int arr[], int sz)
{
	int start = 0;
	int end = sz - 1;
	int tmp = 0;
	while (start < end)
	{
		tmp = arr[start];
		arr[start] = arr[end];//前面值被后面值覆盖,所以用个中间变量把前面值赋给它
		arr[end] = tmp;//再将被覆盖的前面的值重新赋给end(因为是在一个数组上做的更改，前面的值被覆盖了就没它了）
		start++;//一次交换完后 更新下标位置
		end--;
	}
	return;
}

int main()
{
	int arr1[] = { 1,2,3,4,5,6,7,8,9,10,11 };
	int sz1 = sizeof(arr1) / sizeof(arr1[0]);
	print(arr1, sz1);
	init(arr1,sz1);
	print(arr1, sz1);

	printf("\n");

	int arr2[] = { 2,3,4,5,6,7,8,9,10,11,12 };
	int sz2 = sizeof(arr2) / sizeof(arr2[0]);
	print(arr2, sz2);
	reverse(arr2, sz2);
	print(arr2, sz2);
	
	return 0;
}
