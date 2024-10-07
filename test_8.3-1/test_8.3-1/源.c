#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include<stdlib.h>

//输出国际象棋棋盘。
//分析：用i控制行，j来控制列，根据i + j的和的变化来控制输出黑方格，还是白方格。
//国际象棋棋盘简单表示：八乘八的矩阵或网格，在行数与列数相加为偶数的格子上显示一个字符，其余位置为空格。

int main()
{
	int i, j;
	for (i = 1; i <= 8; i++)
	{
		for (j = 1; j <= 8; j++) {
			if ((i + j) % 2 == 0) { // 行和列相加为偶数的是白格
				printf("■");
			}
			else {
				printf("  "); // 3个空格
			}
		}
		printf("\n");
	}
	return 0;
}