#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//#define定义宏

//实现一个宏，求平方
#define SQUARE(n) (n*n)
void test1()
{
	int x = 0;
	scanf("%d", &x);
	int ret = SQUARE(x);
	printf("%d\n", ret);
}


//写一个代码求一个数的2倍
#define DOUBLE(n) ((n)+(n))
void test2()
{
	int x = 0;
	scanf("%d", &x);
	int ret = DOUBLE(x);
	printf("%d\n", ret);
}

int main()
{
	test1();
	test2();
	return 0;
}