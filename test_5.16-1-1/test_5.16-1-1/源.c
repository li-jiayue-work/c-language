#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>

//模拟实现strncmp
int my_strncmp(const char* str1, const char* str2, size_t num)
{
	assert(str1 && str2);
	while (num && *str1 && *str2)
	{
		if (*str1 > *str2)
		{
			return 1;
		}
		if (*str1 < *str2)
		{
			return -1;
		}
		num--;
		str1++;
		str2++;
	}
	return 0;
}
int main()
{
	char arr1[] = "abcdef";
	char arr2[] = "defabc";
	printf("请输入比较的字符串长度:>");
	size_t len = 0;
	scanf("%zd", &len);
	printf("%d\n", my_strncmp(arr1, arr2, len));
	return 0;
}
