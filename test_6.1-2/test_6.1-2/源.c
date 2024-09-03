#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>

//动态内存管理1
// 
//malloc开辟内存块
//void* malloc(size_t size) 参数单位是字节
int main()
{
	//申请10个整型的空间
	int* p = (int*)malloc(10 * sizeof(int));//malloc返回void*类型的 所以要把它存在int*的p里得先强转一下
	if (p == NULL)
	{
		//空间开辟失败
		perror("malloc");//头文件是<stdio.h>
		return 1;//main函数返回0是正常返回 返回非0就是不正常返回 
	}
	for (int i = 0; i < 10; i++)
	{
		*(p + i) = i + 1;
	}
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", *(p + i));
	}
	printf("\n");
	free(p);//malloc和free最好成对使用 使用完后要释放
	p = NULL;//注意要把指针置空
	return 0;
}

//calloc开辟内存空间
//void* calloc(size_t num, size_t size)
//与malloc的区别是calloc会在返回地址之前把申请的空间的每个字节初始化为0
int main()
{
	int* p = (int*)calloc(10, sizeof(int));
	if (p == NULL)
	{
		perror("calloc");
		return 1;
	}
	//使用空间
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", p[i]);//不给其赋值直接打印会发现打印的是0 0 0 0 0 0 0 0 0 0 
		                //因为calloc会在返回地址之前把申请的空间的每个字节初始化为0
	}
	printf("\n");
	//释放
	free(p);
	p = NULL;
	return 0;
}


//realloc调整内存 返回值为调整之后的内存的起始位置
//void* realloc(void*ptr, size_t size);
void test3()
{
	int* p = (int*)calloc(10, sizeof(int));
	if (p == NULL)
	{
		perror("calloc");
		return 1;
	}
	//使用空间
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", p[i]);
	}
	printf("\n");

	//realloc调整空间
	//若想把空间扩大--希望变成20个整型空间
	int* ptr = (int*)realloc(p, 20 * sizeof(int));
	if (ptr != NULL)//判断其开没开辟成功 不为空证明其开辟成功
	{
		p = ptr;//把新的起始地址赋给p
	}
	//使用
	// ……
	//释放
	free(p);
	p = NULL;
}


int main()
{
	//test1();
	//test2();
	//test3();
	return 0;
}