#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	//输入一个正整数，逆序打印这个数的每一位
	while (n)
	{
		printf("%d", n % 10);//打印余数即打印最后一位
		n = n / 10;//若输入为4位，此步4位变3位，继续循环直到为0即为假跳出循环
	}
	return 0;
}