#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	int a = 0;
	int b = 0;
	//使用条件表达式实现找两个数中较大值
	scanf("%d %d", &a, &b);
	int m = (a > b ? a : b);
	printf("m=%d", m);

	return 0;
}


