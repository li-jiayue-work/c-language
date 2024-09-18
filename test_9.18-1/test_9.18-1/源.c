#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

#define N 8
void fun(int *x,int i)
{
	*x=*(x+i);
}

int main()
{
	int a[N] = { 1,2,3,4,5,6,7,8 }, i;
	fun(a, 2);
	for (i = 0; i < N / 2; i++)
	{
		printf("%d", a[i]);//3234
	}
	printf("\n");
}