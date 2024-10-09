#define _CRT_SECURE_NO_WARNINGS 1
#include "game.h"
//扫雷思路:
//1.初始化棋盘
//2.打印棋盘
//3.布置雷
//4.排查雷:输入一个坐标
///////////判断其是否越界
// ////////判断是不是雷:是雷就炸死游戏结束，不是就统计周围雷的个数，游戏继续


void Initboard(char board[ROWS][COLS], int rows, int cols, char set)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < rows; i++)
	{
		for (j = 0; j < cols; j++)
		{
			board[i][j] = set;
		}
	}
}
void Displayboard(char board[ROWS][COLS], int row, int col)
{
	int i = 0;
	int j = 0;
	printf("--------扫雷-------\n");
	for (i = 0; i <= col; i++)
	{
		printf("%d ", i);
	}
	printf("\n");
	for (i = 1; i <= row; i++)
	{
		printf("%d ", i);
		for (j = 1; j <= col; j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
}

void SetMine(char board[ROWS][COLS], int row, int col)
{
	int count = MINECOUNT;//雷的总数
	srand((unsigned int)time(NULL));
	while (count)
	{
		int x = rand() % row + 1;
		int y = rand() % col + 1;
		if (board[x][y] == '0')
		{
			board[x][y] = '1';
			count--;
		}
	}
}
//统计指定坐标周围雷个数
//法1：
int AroundMine(char mine[ROWS][COLS], int x, int y)
{
	return (mine[x - 1][y - 1] +
		    mine[  x  ][y - 1] +
		    mine[x + 1][y - 1] + 
		    mine[x - 1][  y  ] +
			mine[x + 1][  y  ] +
			mine[x - 1][y + 1] +
		    mine[  x  ][y + 1] +
		    mine[x + 1][y + 1] - 8 * '0');//数字字符转换位相应数字的方式：减字符0即‘0’
	                                      //因为字符间相减用ASCII码值，‘0’：48
}
//法2：
int AroundMine(char mine[ROWS][COLS], int x, int y)
{
	int i = 0;
	int j = 0;
	int count = 0;
	for (i = -1; i <= 1; i++)
	{
		for (j = -1; j <= 1; j++)
		{
			count += mine[x + i][y + j] - '0';
		}
	}
	return count;
}
void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{//死循环的在排雷，所以用while循环
	int x = 0;
	int y = 0;
	int win = 0;
	while (win < ROW * COL - MINECOUNT)
	{
		printf("请输入坐标：");
		scanf("%d %d", &x, &y);
		if (x>=1 && x<=ROW && y>=1 && y<=COL)
		{ 
			if (mine[x][y] == '1')
			{
				printf("很遗憾，你踩雷了，游戏结束\n");
				Displayboard(mine, ROW, COL);
				break;
			}
			else
			{//该位置不是雷，就统计周围雷个数
				int count = AroundMine(mine, x, y);
				show[x][y] = count + '0';//数字转换成相应数字字符+‘0’
				Displayboard(show, ROW, COL);
				win++;
			}
		}
		else
		{
			printf("坐标非法x(1~9) y(1~9)，请重新输入:");
		}
	}
	if (win == ROW * COL - MINECOUNT)
	{
		printf("恭喜你，扫雷成功\n");
	}
}