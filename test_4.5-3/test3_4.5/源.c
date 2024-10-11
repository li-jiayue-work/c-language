#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	int iq = 0;//用户输入iq若>=140输出Genius
	//多组输入，每行输入一个整数表示智商
	while (scanf("%d", &iq))
	{
		if (iq>=140)
			printf("Genius\n");
	}
	return 0;
}
