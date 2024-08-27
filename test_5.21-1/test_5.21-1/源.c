#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//memset
//void* memset(void* ptr, int value, size_t num)
//将内存中的值以字节为单位设置成想要的内容

int main()
{
	char str[] = "hello world";
	memset(str, 'x', 5);
	printf("%s\n", str);
	
	return 0;
}