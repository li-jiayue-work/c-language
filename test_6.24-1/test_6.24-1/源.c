#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <assert.h>

//内存拷贝
void* my_memcpy(void* dest, const void* src, size_t num)
{
	assert(dest && src);//确保程序符合指定条件，若不符合就报错终止运行
	void* ret = dest;//返回目标空间的起始地址
	for (int i = 0; i < num; i++)
	{//void* 的指针不能进行直接运算，无具体类型的指针 
		//所以不能用自增运算即++，需要强转一下
		*(char*)dest = *(char*)src;
		dest = (char*)dest + 1;
		src = (char*)src + 1;
	}
	return ret;
}
int main11()
{
	char str1[] = "abcdef";
	char str2[256] = { 0 };
	my_memcpy(str2, str1, 3);
	printf("%s\n", str2);
	return 0;
}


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