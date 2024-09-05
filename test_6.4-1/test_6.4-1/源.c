#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>

//柔性数组
//例1
struct S1
{
	int n;
	char c;
	double d;
	int arr[];//未知大小的数组--所以arr就是柔性数组的成员
};

//例2
struct S2
{
	int n;
	char c;
	double d;
	int arr[0];//未知大小的数组--所以arr就是柔性数组的成员
};

//例3
struct S3
{
	int n;//4
	int arr[];//未知大小的柔性数组
};
void test1()
{
	printf("%zd\n", sizeof(struct S3));//4
	//sizeof返回的结构体的大小不包括柔性数组的大小
}

//例4(方法一)
struct S4
{
	int n;//4
	int arr[];//未知大小的柔性数组
};
int main1()
{
	struct S4* ps = (struct S4*)malloc(sizeof(struct S4) + 20 * sizeof(int));
	//包括柔性数组成员的结构用malloc()函数进行内存的动态分配
	//并且分配的内存应该大于结构的大小，以适应柔性数组的预期大小
	if (ps == NULL)
	{
		perror("malloc()");
		return 1;
	}
	//使用这些空间
	ps->n = 100;//先启示让ps指向n
	for (int i = 0; i < 20; i++)
	{
		ps->arr[i] = i + 1;
	}
	//调整ps指向空间的大小
	struct S4* ptr = (struct S4*)realloc(ps, sizeof(struct S4) + 40 * sizeof(int));
	if (ptr != NULL)//realloc有可能调整空间失败 所以要再判断一下
	{
		ps = ptr;
		ptr = NULL;//因为之后不再使用ptr 为防ptr变成野指针 先置为空
	}
	else
	{
		return 1;
	}
	//使用
	for (int i = 0; i < 40; i++)
	{
		printf("%d ", ps->arr[i]);
	}
	//释放空间
	free(ps);
	ps = NULL;
	return 0;
}

//方法一和方法二可以完成同样的功能，但是方法一的实现有两个好处：
//1.方便内存释放
//2.有利于访问速度--连续的内存有益于提高访问速度，也有益于减少内存碎片

//例5(方法二)
//如果想跟例四的方案保持一致， 则采用这种方案的时候也将空间全部开辟到堆区
struct S5
{
	int n; 
	int* arr;
};
int main2()
{
	struct S5* ps = (struct S5*)malloc(sizeof(struct S5));
	if (ps == NULL)
	{
		perror("malloc");
		return 1;
	}
	int* tmp = (int*)malloc(20 * sizeof(int));
	if (tmp != NULL)
	{
		ps->arr = tmp;
	}
	else
	{
		return 1;
	}
	ps->n = 100;
	//给arr中的20个元素赋值为1~20
	for (int i = 0; i < 20; i++)
	{
		ps->arr[i] = i + 1;
	}
	//调整空间
	tmp = (int*)realloc(ps->arr, 40 * sizeof(int));
	if (tmp != NULL)
	{
		ps->arr = tmp;
	}
	else
	{
		perror("realloc");
		return 1;
	}
	//使用
	for (int i = 0; i < 40; i++)
	{
		printf("%d ", ps->arr[i]);
	}
	//释放空间
	free(ps->arr);//注意先释放小的
	ps->arr = NULL;
	free(ps);
	ps = NULL;
	return 0;
}
int main()
{
	test1();
	return 0;
}