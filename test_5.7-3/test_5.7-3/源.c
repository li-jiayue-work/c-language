#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

/*
打印杨辉三角
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1
1 5 10 10 5 1
……
*/
void Yanghui_triangle()
{
	int data[9][9];
	for (int i = 0; i < 9; i++)
	{
		for (int j = 0; j < 9; j++)
		{
			data[i][j] = 1;
		}
	}
	for (int i = 1; i < 9; i++)
	{
		for (int j = 1; j < i; j++)
		{
			data[i][j] = data[i - 1][j - 1] + data[i - 1][j];
		}
	}
	for (int i = 0; i < 9; i++)
	{
		/*for (int k = 0; k < 26 - (6 * i / 2); k++)
		{
			printf(" ");
		}*/
		for (int j = 0; j <= i; j++)
		{
			printf("%6d ", data[i][j]);//6表示宽度至少5位 不满则用空格填充 默认右对齐
		}
		printf("\n");
	}
	printf("\n");

}
int main()
{
	int n = 0;
	Yanghui_triangle();
	return 0;
}