#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>

//模拟实现strcat
//字符串追加(拼接)
char* my_strcat(char* dest, const char* src)
{
	char* ret = dest;
	assert(dest && src);
	//1.找到目标空间末尾\0
	while (*dest != '\0')
	{
		dest++;
	}
	//2.将源字符串拷贝过来
	while (*dest++ = *src++)
	{
		;
	}
	return ret;
}
int main()
{
	char dest[20] = "hello ";
	char* src = "world";
	printf("%s\n", my_strcat(dest, src));
	return 0;
}