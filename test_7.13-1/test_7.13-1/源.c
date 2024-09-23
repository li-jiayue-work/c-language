#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//旋转数组

//法一 
// 时间复杂度 O(n2) 循环k次将数组所有元素向后移动一位
void rotate(int* nums, int numsSize, int k)
{
	while (k--)
	{
		int end = nums[numsSize - 1]; 
		for (int i = numsSize - 1; i > 0; i--)
		{
			nums[i] = nums[i - 1];
		}
		nums[0] = end;
	}
}

//法二 (空间换时间)
// 空间复杂度 O(n) 申请新数组空间，先将后k个数据放到新数组中，再将剩下的数据挪到新数组中
void rotate(int* nums, int numsSize, int k)
{
	int newArr[numsSize]; 
	for (int i = 0; i < numsSize; ++i)
	{
		newArr[(i + k) % numsSize] = nums[i];
	}
	for (int i = 0; i < numsSize; ++i)
	{
		nums[i] = newArr[i];
	}
}


//法三
//让时间复杂度为O(n) 空间复杂度为O(1)
void reverse(int* nums, int left, int right)
{
	while (left < right)
	{
		int tmp = nums[left];
		nums[left] = nums[right];
		nums[right] = tmp;
		left++;
		right--;
	}
}
void rotate(int* nums, int numsSize, int k)
{
	k = k % numsSize;

	//前n-k个数据逆置
	reverse(nums, 0, numsSize - k - 1);
	//后k个数据逆置
	reverse(nums, numsSize - k, numsSize - 1);
	//整体逆置
	reverse(nums, 0, numsSize - 1);
}
