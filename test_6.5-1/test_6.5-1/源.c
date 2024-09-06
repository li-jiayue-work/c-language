#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>

void test1()
{	
	int a = 10000;
	FILE* pf = fopen("test1.txt", "wb");//wb是二进制写的方式
	fwrite(&a, 4, 1, pf);//二进制的形式写到文件中
	fclose(pf);
	pf = NULL;
}
int main()
{
	test1();
	//test2();
	return 0;
}
