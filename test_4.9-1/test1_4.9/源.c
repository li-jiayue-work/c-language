#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
int main()
{   //char类型为一个字节
	char acX[] = "abcdefg";//字符串结束标志是\0，隐藏在字符串末尾，不算字符串的内容
	char acY[] = { 'a','b','c','d','e','f','g' };//一个个字符，后面无\0，所有会一直往后打印直到遇见\0
	printf("%zd\n", sizeof(acX));//8 //因为字符串末尾隐藏个转义字符也占一个字符的空间 所以为8字节
                                //sizeof:计算操作符数的类型长度，它的操作数可以是类型、变量、表达式
	printf("%zd\n", sizeof(acY));//7 //这里计算的是数组的大小 单位字节 每个字符1个字节 7个字符7个字节
	printf("%zd\n", strlen(acX));//7 //strlen:计算字符串中\0之前的字符个数
	printf("%zd\n", strlen(acY));//42
	return 0;
}