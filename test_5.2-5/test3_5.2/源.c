#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>
//自定义my_strlen函数求字符串长度(两种方法)

//法1：
size_t my_strlen(const char* s)//参数指向的字符串不期望被修改所以加上const
{
	size_t count = 0;
	assert(s != NULL);//检测指针是否有效
	while (*s)//即*s没遇到\0就执行
	{
		count++;
		s++;
	}
	return count;
}
int main()
{
	char arr[] = "abcdef";
	size_t len = my_strlen(arr);//数组名是首元素的地址
	printf("字符串长度为%zd\n", len);
	return 0;
}

//法2：
size_t my_strlen(const char* s)//参数指向的字符串不期望被修改所以加上const
{
	assert(s != NULL);//检测指针是否有效
	char* start = s;//s为首元素地址
	char* end = s;
	while (*end)//即末尾元素没遇到\0就执行
	{
		end++;
	}
	return end - start;
}
int main()
{
	char arr[] = "abcdef";
	size_t len = my_strlen(arr);//数组名是首元素的地址
	printf("字符串长度为%zd\n", len);
	return 0;
}