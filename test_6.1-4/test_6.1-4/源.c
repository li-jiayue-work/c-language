#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>

//malloc开辟二维数组
//用malloc模拟开辟一个3*5的整型二维数组，开辟好后使用二维数组下标访问形式访问空间
//法1
void test1()
{
	int(*p)[5] = (int(*)[5])malloc(3*5 * sizeof(int));
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			printf("%p ", &p[i][j]);
		}
	}
	
	if (p == NULL)
	{
		perror("malloc");
	}
	//free(p);
	p = NULL;
}
/*for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			p[i][j] = i;
		}
	}*/
	/*for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			printf("%d ", p[i][j]);
		}
		printf("\n");
	}*/


//法2
void test2()
{	//申请指针数组
	int** p = (int**)malloc(3 * sizeof(int*));//把3*5的二维数组看作3个一维数组组成的 先开辟一维数组
	for (int i = 0; i < 3; i++)
	{
		p[i] = (int*)malloc(5 * sizeof(int));//再在每个一维数组里面申请5个int大小的空间
		//这种方法不能保证上一行的尾和下一行的开头连续
		//因为是分别开辟的空间，所以也要属于得用两个free分别释放
	}
	//使用
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			p[i][j] = i;
		}
	}
	//打印
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			printf("%d ", p[i][j]);
		}
		printf("\n");
	}
	//释放
	for (int i = 0; i < 3; i++)
	{
		free(p[i]);
		p[i] = NULL;
	}
	free(p);//注意两次释放的不一样
	p = NULL;
}

int main()
{
	//test1();
	test2();
	return 0;
}