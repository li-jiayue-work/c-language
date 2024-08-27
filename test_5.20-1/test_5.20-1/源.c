#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>

//模拟实现memcpy
//void* 的指针不能进行直接运算，无具体类型的指针
void* my_memcpy(void* dest, const void* src, size_t num)
{//返回目标空间的起始地址
	assert(dest && src);
	void* ret = dest;
	for (int i = 0; i < num; i++)
	{
		*(char*)dest = *(char*)src;
		dest = (char*)dest + 1;
		src = (char*)src + 1;
	}
	return ret;
}
int main()
{
	char str1[] = "abcdef";
	char str2[256] = { 0 };
	my_memcpy(str2, str1, 3);
	printf("%s\n", str2);
	return 0;
}