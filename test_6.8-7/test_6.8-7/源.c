#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//预处理详解之预处理符号

int main()
{
	printf("file:%s\n", __FILE__);
	printf("line:%d\n", __LINE__);
	printf("date:%s\n", __DATE__);
	printf("time:%s\n", __TIME__);
	//printf("STDC:%d\n", __STDC__);//VS不遵循ANSI C， 所以显示未定义 报错
	return 0;
}