#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//模拟实现memcmp
//内存比较
int my_memcmp(void* ptr1, void* ptr2, size_t num)
{
	while (num--)
	{
		if (*(char*)ptr1 == *((char*)ptr2))
		{//void*类型的指针不能直接参与运算所以需要强转
			ptr1 = (char*)ptr1 + 1;
			ptr2 = (char*)ptr2 + 1;
		}
		else
		{
			return (*(char*)ptr1 - *((char*)ptr2));
		}
	}
	return 0;
}
void test1()
{
	char arr1[10] = "abcdef";
	char arr2[10] = "abcdefg";
	int ret = my_memcmp(arr1, arr2, 7);//比较7个字符
	printf("%d\n", ret);//-103 小于0 说明arr1小于arr2
}
void test2()
{
	char arr1[10] = "abcdef";
	char arr2[10] = "abcdefg";
	int ret = my_memcmp(arr1, arr2, 6);//比较6个字符
	printf("%d\n", ret);//0 说明arr1==arr2
}
int main()
{
	test1();
	test2();
	return 0;
}
