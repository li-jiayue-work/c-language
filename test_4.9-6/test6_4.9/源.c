#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//int main()
//{
//	//使用do while在屏幕上打印1~10的值
//	int i = 0;
//	do
//	{
//		i++;
//		printf("%d ", i);
//	} 
//	while (i <= 9);
//
//
//	return 0;
//}

int main()
{
	//输入一个正整数，计算这个整数是几位数
	int n = 0;
	int count = 0;
	printf("请输入一个正整数：");
	scanf("%d", &n);
	do
	{
		n = n / 10;
		count++;
	} while (n);
	printf("该正整数是%d位数\n", count);
	return 0;
}