#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	char str1[] = "hello bit.";
	char str2[] = "hello bit.";//数组各自分配区域
	const char* str3 = "hello bit.";//内容相同的常量字符串指向同一内存
	const char* str4 = "hello bit.";
	if (str1 == str2)//数组名表示首元素地址  str1和str2是两个区域 所以各自首元素的地址不同
		printf("str1 and str2 are same\n");
	else
		printf("str1 and str2 are not same\n");//打印

	if (str3 == str4)
		printf("str3 and str4 are same\n");//打印
	else
		printf("str3 and str4 are not same\n");

	return 0;
}