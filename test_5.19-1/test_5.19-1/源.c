#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>

//模拟实现strstr
//查找子字符串
char* my_strstr(const char* str1, const char* str2)
{//判断str2是否是str1的子集
	assert(str1 && str2);
	const char* cur = str1;
	const char* s1 = NULL;
	const char* s2 = NULL;
	//特殊情况，空字符串是任意字符串的子集
	if (*str2 == '\0')
	{
		return cur;
	}
	while (*cur)
	{
		s1 = cur;
		s2 = str2;
		while (*s1 && *s2 && *s1 == *s2)
		{
			s1++;
			s2++;
		}
		if (*s2 == '\0')
		{
			return cur;
		}
		cur++;
	}
	return NULL;
}
int main()
{
	char str1[] = "abcdefg";
	char str2[] = "defg";
	char* ret = my_strstr(str1, str2);
	if (ret == NULL)
	{
		printf("不存在\n");
	}
	else
	{
		printf("%s\n", ret);
	}
	return 0;
}