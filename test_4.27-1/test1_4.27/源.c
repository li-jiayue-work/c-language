#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//求一个整数存储在内存中的二进制中1的个数
//法1：
//int Count(int n)
//{
//	int count = 0;
//	int i = 0;
//	for (i = 0; i < 32; i++)
//	{
//		if (n % 2 == 1)
//		{
//			count++;
//		}
//		n = n / 2;
//	}
//	return count;
//}
//int main()
//{
//	int n = 0;
//	printf("请输入一个整数：");
//	while (scanf("%d", &n) != EOF)
//	{
//		int ret = Count(n);
//		printf("该整数存储在内存中的二进制中1的个数为%d\n", ret);
//		printf("\n");
//		printf("请输入一个整数：");
//	}
//	return 0;
//}
//法2：
//int Count(int n)
//{
//	int count = 0;
//	int i = 0;
//	for (i = 0; i < 32; i++)
//	{
//		if ((n >> i)&1==1)
//		{
//			count++;
//		}
//	}
//	return count;
//}
//int main()
//{
//	int n = 0;
//	printf("请输入一个整数：");
//	while (scanf("%d", &n) != EOF)
//	{
//		int ret = Count(n);
//		printf("该整数存储在内存中的二进制中1的个数为%d\n", ret);
//		printf("\n");
//		printf("请输入一个整数：");
//	}
//	return 0;
//}
//法3：
int Count(int n)
{
	int count = 0;
	while (n)
	{
		n = n & (n - 1);
		count++;
	}
	return count;
}
int main()
{
	int n = 0;
	printf("请输入一个整数：");
	while (scanf("%d", &n) != EOF)
	{
		int ret = Count(n);
		printf("该整数存储在内存中的二进制中1的个数为%d\n", ret);
		printf("\n");
		printf("请输入一个整数：");
	}
	return 0;
}