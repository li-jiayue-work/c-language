#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{//¾ØÕó×ªÖÃ
	int arr[3][5] = { {1,2,3},{4,5,6,7},{8,9} };
	//1 2 3 0 0
	//4 5 6 7 0 
	//8 9 0 0 0
	int i = 0;
	int j = 0;
	for (i = 0; i < 5; i++)
	{
		for (j = 0; j < 3; j++)
		{
			printf("%d ", arr[j][i]);
		}
		printf("\n");
	}

	return 0;
}