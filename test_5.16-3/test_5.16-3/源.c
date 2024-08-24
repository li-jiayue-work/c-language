#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>

//模拟实现strncat
//字符串拼接
char* my_strncat(char* dest, const char* src, size_t num)
{
	assert(dest && src);
	char* ret = dest;
	while (*dest)
	{
		dest++;
	}
	while (num)
	{
		*dest = *src;
		if (*src == '\0')
		{
			break;
		}
		dest++;
		src++;
		num--;
	}
	return ret;
}
int main()
{
	char str1[] = "bbbcccbb";
	char str2[256] = "aaaaaaaa";
	my_strncat(str2, str1, 4);
	printf("%s\n", str2);
	return 0;
}