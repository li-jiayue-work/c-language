#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	int a = 0, b = 0;
	for (a = 1, b = 1; a <= 100; a++)
	{
		if (b >= 20)
		{
			break;//1
		}
		if (b % 3 == 1)//2
		{
			b = b + 3;
			continue;
		}
		b = b - 5;//3
	}
	printf("%d\n", a);
	return 0;
}