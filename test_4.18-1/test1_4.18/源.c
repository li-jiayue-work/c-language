#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include "add.h"//自定义函数在源文件中的头文件用""括起来
int main()
{
	int a = 5;
	int b = 6;
	printf("%d\n", Add(a, b));
	return 0;
}