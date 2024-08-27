#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//大小端存储3(联合体实现)
union Un
{
	char c;
	int i;
};
int main()
{
	union Un un = { 0 };
	un.i = 1;
	//0x 00 00 01
	if (un.c == 1)
	{
		printf("小端\n");
	}
	else
	{
		printf("大端\n");
	}
	return 0;
}