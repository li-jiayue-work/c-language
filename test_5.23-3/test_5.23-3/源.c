#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//大小端存储                                        e.g. int a = 0x11223344
//大端字节序存储：数据的低位字节内容保存在内存的高地址处       11 22 33 44
//小            ：                              低             44 33 22 11

//法1：
void test1()
{
	int a = 1;
	if (*(char*)&a == 1)
	{
		printf("小端\n");
	}
	else
	{
		printf("大端\n");
	}
}


//法2(封装函数)：
int check_sys1()
{
	int a = 1;
	if (*(char*)&a == 1)
	{
		return 1;//小端
	}
	else
	{
		return 0;//大端
	}
}
void test2()
{
	if (check_sys1() == 1)
	{
		printf("小端\n");
	}
	else
	{
		printf("大端\n");
	}
}

//法3：
int check_sys2()
{
	int a = 1;
	return *(char*)&a;//返回1是小端，返回0是大端
}
void test3()
{
	if (check_sys2() == 1)
	{
		printf("小端\n");
	}
	else
	{
		printf("大端\n");
	}
}

int main()
{
	test1();
	test2();
	test3();
	return 0;
}