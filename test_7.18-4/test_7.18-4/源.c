#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

////第一个只出现一次的字符
//
//int FindFirst(char* s,int size)
//{
//	for (int i = 0; i < size; i++)
//	{
//		if (s[i] )
//	}
//}
//int main()
//{
//	
//	return 0;
//}

//合并两个有序数组
void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n)
{
    int l1 = m - 1;
    int l2 = n - 1;
    int l3 = m + n - 1;
    while (l1 >= 0 && l2 >= 0)
    {
        if (nums1[l1] > nums2[l2])
        {
            nums1[l3--] = nums1[l1--];
        }
        else
        {
            nums1[l3--] = nums2[l2--];
        }
    }
    while (l2 >= 0)
    {
        nums1[l3--] = nums2[l2--];
    }
}