#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>

//Ä£ÄâÊµÏÖstrcmp

int my_strcmp(const char* str1, const char* str2)
{
	while (*str1 == *str2)
	{
		while (*str1 == '\0')
		{
			return 0;
		}
		str1++;
		str2++;
	}
	return *str1 - *str2;
}
int main()
{
	char* str1 = "abcde";
	char* str2 = "abcdef";
	int ret = my_strcmp(str1, str2);
	printf("%d\n", ret);
	return 0;
}