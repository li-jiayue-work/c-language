#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//调整奇数偶数顺序(法2)
///调整数组中顺序使奇数位于前半部分，偶数位于后半部分

void Function(int* arr, int len)
{
	int left = 0;
	int right = len-1;
	while (left < right)//主要方便下面定义的中间变量在一次次循环中交换奇偶数
	{
		while ((left < right) && (arr[left] % 2 == 1))
		{//这里若没有left<right限制，当数组全为奇数时left会一直++造成越界
		 //遇到奇数就留在那 让left++ 再循环直到遇到偶数跳出这个while循环
		 //所以跳出循环时arr[left]是偶数
			left++;
		}
		while ((left < right) && (arr[right] % 2 == 0))
		{//这里若没有left<right限制，当数组全为偶数时right会一直--造成越界
		 //遇到偶数就留在那 让right-- 再循环直到遇到奇数跳出这个while循环
		 //所以跳出循环时arr[right]是奇数
			right--;
		}
		//arr[left]是偶数 arr[right]是奇数所以用个中间变量交换一下
		int tmp = arr[left];
		arr[left] = arr[right];
		arr[right] = tmp;
	}
}
void Print(int* arr, int len)
{
	for (int i = 0; i < len; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10,11 };
	int len = sizeof(arr) / sizeof(arr[0]);
	printf("排序前：");
	Print(arr, len);
	Function(arr, len);
	printf("排序后：");
	Print(arr, len);
	return 0;
}