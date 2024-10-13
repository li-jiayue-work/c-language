#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <math.h>

int is_prime(int n)
{
	int a = 0;
	int flag = 1;
	for (a = 2; a <= sqrt(n); a++)
	{
		if (n % a == 0)
		{
			flag = 0;
			//printf("不是素数\n");
			return 0;
		}
	}
	if (flag)
	{
		//printf("%d是素数\n", n);
		return 1;
	}
}

int main()
{//实现一个函数is_prime，判断一个数是不是素数
 //并利用is_prime函数打印100到200之间的素数

	int i = 0;
	int j = 0;
	for (i = 101; i < 200; i += 2)
	{
		if (is_prime(i))
		{
			printf("%d ", i);
		}
	}
	printf("\n");
	return 0;
}