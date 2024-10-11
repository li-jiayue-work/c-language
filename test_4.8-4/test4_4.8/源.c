#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	//数一下1到100的所有整数中出现多少个数字9
	int i = 0;
	int n = 0;
	for (i = 1; i <= 100; i++)
	{
		if ((i%10==9)||((i-90)>=0)&&((i-90)<10))
			n += 1;
	}
	printf("%d\n", n);
	return 0;
}