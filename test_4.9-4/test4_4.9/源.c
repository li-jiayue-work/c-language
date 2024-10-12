#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//int main()
//{
//	//打印100~200之间的素数
//	int i = 0;
//	int j = 0;
//	//int flag = 1; 
//	for (i = 101; i <= 200; i+=2)//素数均为奇数
//	{
//		int flag = 1;//注意flag必须在这（即循环里面）
//	                 //要不放这会导致 当满足if条件时 flag被赋值为0 跳出循环flag仍为0永远不为1 不再打印
//		for (j = 2; j <= i - 1; j++)
//		{
//			if (i % j == 0)//不满足素数条件
//			{
//				flag = 0;
//				break;
//			}
//
//		}
//		if (flag == 1)
//		{
//			printf("%d ", i);
//		}
//	}
//
//	return 0;
//}

// 判断素数（素数只能被1和它本身整除）：
// 1.用2~(i-1)之间的数字去试除i
// 2.缩小范围 用2~根号i之间的数字去试除i

//sqrt是计算平方根的一个库函数

#include <math.h>
 int main()
{
	//打印100~200之间的素数
	int i = 0;
	int j = 0;
	//int flag = 1; 
	for (i = 101; i <= 200; i+=2)//素数均为奇数
	{
		int flag = 1;//注意flag必须在这（即循环里面）
	                 //要不放这会导致 当满足if条件时 flag被赋值为0 跳出循环flag仍为0永远不为1 不再打印
		for (j = 2; j <= sqrt(i); j++)
		{
			if (i % j == 0)//不满足素数条件
			{
				flag = 0;
				break;
			}

		}
		if (flag == 1)
		{
			printf("%d ", i);
		}
	}

	return 0;
}

