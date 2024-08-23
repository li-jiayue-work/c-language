#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h> 

int Add(int x, int y)
{
	return x + y;
}
int Sub(int x, int y)
{
	return x - y;
}
int Mul(int x, int y)
{
	return x * y;
}
int Div(int x, int y)
{
	return x / y;
}

int main()
{
	//函数指针  每个元素是函数的地址（函数名就是地址）
	//int (*pf1)(int, int) = Add;
	//int (*pf1)(int, int) = Sub;
	//int (*pf1)(int, int) = Mul;
	//int (*pf1)(int, int) = Div;
	
	//函数指针数组  用一个函数指针数组实现上述4个函数指针
	int (*pf[4])(int, int) = { Add, Sub, Mul, Div };
	for (int i = 0; i < 4; i++)
	{
		int ret = pf[i](6, 2);
		printf("%d\n", ret);
	}
	printf("\n");
	return 0;
}