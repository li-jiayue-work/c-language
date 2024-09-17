#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//枚举类型 
enum Sex
{//大括号里的是这个枚举类型的可能取值 被称为枚举常量 注意--是常量
	MALE,
	FEMALE,
	SECRET
};
void test1()
{
	printf("%d ", MALE);
	printf("%d ", FEMALE);
	printf("%d\n", SECRET);
	//打印0 1 2 
	//默认第一个枚举常量的值为0 依次递增1
}


enum Color1
{
	RED = 4,
	YELLOW = 8,
	BLUE = 1
};
void test2()
{
	printf("%d ", RED);
	printf("%d ", YELLOW);
	printf("%d\n", BLUE);
	//打印4 8 1
}

enum Color2
{
	RED_2 = 4,
	YELLOW_2,
	BLUE_2
};
void test3()
{
	printf("%d ", RED_2);
	printf("%d ", YELLOW_2);
	printf("%d\n", BLUE_2);
	//打印4 5 6
	//从设置的枚举常量开始 顺序往下走递增1
}


int main()
{
	test1();//0 1 2
	test2();//
	test3();//

	return 0;
}