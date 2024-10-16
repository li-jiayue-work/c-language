#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//有序序列合并（两个长度不等的升序序列） 最后要按升序排列
int main()
{
	int arr1[] = { 1,3,4,5,8,12,13 };
	//printf("%zd\n", sizeof(arr1)/sizeof(arr1[0]));
	int n = sizeof(arr1) / sizeof(arr1[0]);

	int arr2[] = { 0,4,5,6,7,9 };
	int m = sizeof(arr2) / sizeof(arr2[0]);
	//思路：1.分别给两个数组定义下标i j
	//      2.用i和j分别遍历两个数组，哪个下标的值小谁++
	//      3.i j都有可能先遍历完自己的数组，剩下的直接打印即可
	int i = 0;
	int j = 0;
	while (i < n && j < m)
	{
		if (arr1[i] < arr2[j])
		{
			printf("%d ", arr1[i]);
			i++;
		}
		else
		{
			printf("%d ", arr2[j]);
			j++;
		}

	}
	//判断哪个数组还有数据
	while (j < m)
	{
		printf("%d ", arr2[j]);
		j++;
	}
	while (i < n)
	{
		printf("%d ", arr1[i]);
		i++;
	}
	
	return 0;
}