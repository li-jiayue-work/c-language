#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//计算1-100之间3的倍数的数字之和

//int main()
//{
//	int i = 0;
//	int count = 0;
//	for (i = 1; i <= 100; i++)
//	{
//		if (i % 3 == 0)
//		{
//			count += i;
//		}
//
//	}
//	printf("%d\n", count);
//	return 0;
//}
int main()
{
	int i = 0;
	int count = 0;
	for (i = 3; i <= 100; i+=3)
	{
		count += i;

	}
	printf("%d\n", count);
	return 0;
}