#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{//多层嵌套printf
	printf("%d", printf("%d", printf("%d", 43)));//输出4321
	//其实是43 2 1
	//因为printf的返回值：成功后，将返回写入的字符串总数
	// 从里往外，所以第一个正常打印43 第二个是第一个写入的字符串总数2 第三个是第二个写入的字符串总数1
	printf("\n");
	printf(" %d", printf(" %d", printf("%d", 43)));//输出43 2 2 因为第二个有个空格，空格也占一位
	return 0;
}