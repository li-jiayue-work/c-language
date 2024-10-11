#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	int i = 0, a = 0, b = 2, c = 3, d = 4;
	//i = (a++ && ++b && d++);//短路，后面不执行 结果为0 1 2 3 4
	//i = (a++ || ++b || d++);//短路，后面不执行 结果为1 1 3 3 4
	printf("i = %d a = %d b = %d c = %d d = %d", i, a, b, c, d);
	return 0;
}