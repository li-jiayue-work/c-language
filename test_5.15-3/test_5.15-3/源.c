#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>

//Ä£ÄâÊµÏÖstrncpy
char* my_strncpy(char* dest, const char* src, size_t num)
{
	assert(dest && src);
	char* ret = dest;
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
	char* str1 = "abcde";
	char str2[20] = { 0 };
	char* pstr = my_strncpy(str2, str1, 6);
	printf("%s\n", str2);//
	
	return 0;
}