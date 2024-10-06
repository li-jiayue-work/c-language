#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//二代身份证
int check(int* arr, int* arrl, int* arr2)
{
	int i = 0;
	int ret = 0;
	//计算前17位与其权重乘积之和
	for (i = 0; i < 17; i++)
	{
		ret += arr[i] * arrl[i];
	}
	ret = ret % 11;//乘积除11的余数
	return arr2[ret];
}
int main()
{
	int arr[18] = { 0 };
	int i = 0;
	printf("请输入一个身份证号，每两个数字之间用空格隔开\n");
	for (i = 0; i < 18; i++)
	{
		scanf("%d", &arr[i]);
	}
	//用来存放权重的数组
	int arrl[18] = { 7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2,1 };
	//对应转换的数组
	int arr2[11] = { 1,0,10,9,8,7,6,5,4, 3,2 }; 
	int ret = check(arr, arrl, arr2);
	if (ret == arr[17])
	{
		printf("correct\n");
	}
	else
	{
		printf("error\n");
		printf("正确的校验位应该是%d", ret);
	}
	return 0;
}