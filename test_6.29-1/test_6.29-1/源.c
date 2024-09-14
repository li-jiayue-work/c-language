#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//strrchr
//char * strrchr （ const char* str， int character）;
//查找字符串中字符的最后出现次数

//返回指向 C 字符串 str 中最后出现的字符的指针。
//终止 null 字符被视为 C 字符串的一部分。因此，也可以找到它来检索指向字符串末尾的指针

//第二个参数--它作为其 int 提升传递，但它在内部转换回 char
int main()
{
	char str[] = "This is a sample string";
	char* pch;
	pch = strrchr(str, 's');
	printf("Last occurence of 's' found at %d \n", pch-str+1);//Last occurence of 's' found at 18
	return 0;
}