#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//宏的参数可以出现类型，函数不可以
#define MALLOC(n, type) (type*)malloc(n*sizeof(type))

int main()
{
	int* p = MALLOC(10, int);
	//int* p = (int*)malloc(10 * sizeof(int));
	return 0;
}