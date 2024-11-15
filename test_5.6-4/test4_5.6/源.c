#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	int a = 10;
	int* pa = &a;//pa是一级指针变量
	int** ppa = &pa;///ppa是二级指针变量
	printf("%d\n", **ppa);//10
	**ppa = 200;
	printf("%d\n", a);//200
	return 0;
}
int main()
{
	char* ch[5];
	char* (*pc)[5] = &ch;//pc是数组指针
	return 0;
}