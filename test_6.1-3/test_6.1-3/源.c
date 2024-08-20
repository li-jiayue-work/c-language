#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//动态内存管理2(经典笔试题)

//例1
void GetMemory1(char* p)//入参为一级指针 对指针指向的内存直接操作
{//当实参传给形参时 形参有自己独立的空间 把开辟的空间放在形参里不会对实参造成影响
	p = (char*)malloc(100);
	//开辟完空间后没用free释放 之后也不用了 形成了内存泄漏
}
void test1(void)
{
	char* str = NULL;
	GetMemory1(str);//调用完函数str还是空指针
	strcpy(str, "hello world");//会形成对空指针的非法访问 会对NULL进行解引用操作 程序崩溃
	printf(str);
}

//正确版本1
//入参为一级指针，就是对指针指向的内存直接操作，
//      二级指针，可以通过形参返回一个地址
void GetMemory1_1(char** p) 
{
	*p = (char*)malloc(100);
}
void test1_1(void)
{
	char* str = NULL;
	GetMemory1_1(&str);
	strcpy(str, "hello world");
	printf(str);//相当于printf("hellow world");
	printf("\n");
	free(str);
	str = NULL;
}

//正确版本2
char* GetMemory1_2()
{
	char* p = (char*)malloc(100);
	return p;
}
void test1_2(void)
{
	char* str = NULL;
	str = GetMemory1_2();
	strcpy(str, "hello world");
	printf(str);//相当于printf("hellow world");
	printf("\n");
	free(str);
	str = NULL;
}



//例2
//char p[] = "hello world";//若放这则下面能够正常打印hello world
char* GetMemory2(void)
{
	char p[] = "hello world";//局部变量 离开作用域会销毁 所以打印随机值 
	//如果这里是malloc开辟的空间的话也可以正常打印(见上)
	//因为动态内存一旦开辟除了程序结束或者手动释放外其他情况不会销毁 
	return p;
}
void test2()
{
	char* str = NULL;
	str = GetMemory2();
	printf(str);//报错 理由见上
}

//例3
void GetMemory(char** p, int num)
{
	*p = (char*)malloc(num);
}
void test3(void)
{
	char* str = NULL;
	GetMemory(&str, 100);
	strcpy(str, "hello");
	printf(str);//能正常打印 但存在内存泄漏的问题
	//应在最后加上free(str); str = NULL;
}

//例4
void test4(void)
{
	char* str = (char*)malloc(100);
	strcpy(str, "hello");
	free(str);//free不会把str置为空 str变成野指针
	if (str != NULL)//条件成立 进入函数
	{
		strcpy(str, "world");//形成非法访问
		printf(str);
	}
}

int main()
{
	//test1();
	//test1_1();//正确版本1
	//test1_2();//正确版本1

	//test2();
	//test3();
	test4();
	return 0;
}