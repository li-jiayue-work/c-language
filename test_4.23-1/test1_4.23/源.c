#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//int Fun(int n)
//{
//    if (n == 5)
//	  {
//        return 2;
//    }
//    else
//    {
//        int c = 2 * Fun(n + 1);
//        return c;
//    }
//}
//int main()
//{
//    int n = 2;
//    printf("%d\n", Fun(2));//打印16
//
//    return 0;
//}

//非递归--第n个斐波那契数
//int Fib(int n)
//{
//	int a = 1;
//	int b = 1;
//	int c = 1;
//	while (n > 2)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//		n--;
//	}
//	return c;
//}
//int main()
//{
//	int n = 0;
//	printf("请输入一个整数：");
//	scanf("%d", &n);
//	printf("第%d个斐波那契数为%d\n", n, Fib(n));
//	return 0;
//}
//递归--第n个斐波那契数
int Fib(int n)
{
	if (n <= 2)
	{
		return 1;
	}
	else
	{
		return Fib(n - 1) + Fib(n - 2);
	}
}
int main()
{
	int n = 0;
	printf("请输入一个整数：");
	while (scanf("%d", &n) != EOF)
	{
		printf("第%d个斐波那契数为%d\n", n, Fib(n));
		printf("请输入一个整数：");
	}
	return 0;
}