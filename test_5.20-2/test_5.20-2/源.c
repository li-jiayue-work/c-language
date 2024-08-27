#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>

//模拟实现memmove
//内存拷贝 与memcpy的区别是memmove函数处理的源内存块和目标内存块是可以重叠的
void* my_memmove(void* dest, const void* src, size_t num)//num是被拷贝的字节数
{
	assert(dest && src);
	void* ret = dest;
	if (dest < src)
	{
		while (num--)
		{
			*(char*)dest = *(char*)src;
			dest = (char*)dest + 1;
			src = (char*)src + 1;
		}
	}
	else
	{
		while (num--)
		{
			*((char*)dest + num) = *((char*)src + num);
		}
	}
	return ret;//返回目标空间的起始地址
}
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10,11 };
	my_memmove(arr, arr + 2, 20);//int类型 20字节 所以是拷过去5个元素
	int sz = sizeof(arr) / sizeof(arr[0]);
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
	return 0;
}