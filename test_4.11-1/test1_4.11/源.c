#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	int a = 0;
	int b = 1;
	if (a == 1)//没有{}if只能管下面一条语句
		if (b == 2)//因为a不等于1 所以不执行
			printf("hehe\n");
		else//让else和第?个if语句对?，让我们以为else是和第?个if匹配的，当if语句不成?的时候，
			//?然想到的就是执?else?句，打印haha，但实际上else是和第?个if进?匹配的，
			// 这样后边的 if...else 语句是嵌套在第?个if语句中的，如果第?个if语句就不成立，嵌套在内的语句自然也不执行
			printf("haha\n");

	return 0;
}