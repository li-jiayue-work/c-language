#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	char arr[] = "abcdef";
	char* p = arr;
	for (int i = 0; i < 4; i++)
	{
		printf("%c ", *p);
		p++;
	}
	printf("\n");
	return 0;
}