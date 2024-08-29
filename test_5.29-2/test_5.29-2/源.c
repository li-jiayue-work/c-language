#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//x86下小端字节序存储
void test1()
{
	union//联合体 
	{
		short k;//2
		char i[2];//1 1
	}*s, a;//a是个结构体变量
	s = &a;
	s->i[0] = 0x39;
	s->i[1] = 0x38;
	//                   地址：    低->高  
	//小端字节序存储所以内存中存的：9383
	printf("%x\n", a.k);//3839
}

int main()
{
	test1();
	return 0;
}