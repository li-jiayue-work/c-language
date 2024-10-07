#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//Êä³öÂ¥ÌÝÍ¼ÐÎ
int main() 
{
	int i, j;
	for (i = 1; i < 11; i++) 
	{
		for (j = 1; j <= i; j++) 
		{
			printf("%c%c", 0xa8, 0x80);
		}
		printf("\n");
	}
	return 0;
}