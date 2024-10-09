#define _CRT_SECURE_NO_WARNINGS 1
#include "game.h"//自定义函数的头文件用""括起来
//只需包含game.h头文件即可 那里有所需函数的声明

//打印菜单
void Menu()
{
	printf("**********************\n");
	printf("**********************\n");
	printf("******  1.Play  ******\n");
	printf("******  0.Exit  ******\n");
	printf("**********************\n");
	printf("**********************\n");
}

void Game()
{
	char mine[ROWS][COLS];//存放布置好的雷
	char show[ROWS][COLS];//存放排查出的雷的信息
	//初始化棋盘
	//1.mine全是0
	//2.show全是*
	Initboard(mine, ROWS, COLS, '0');
	Initboard(show, ROWS, COLS, '*');
	//打印棋盘
	Displayboard(show, ROW, COL);
	//布置雷
	SetMine(mine, ROW, COL);
	//排查雷
	FindMine(mine, show, ROW, COL);
}
int main()
{
	int n = 0;
	do //不管三七二十一上来先执行一次打印菜单
	{
		Menu();
		printf("请选择：");
		scanf("%d", &n);
		switch (n)
		{
		case 0:
			printf("游戏退出");
			break;//跳出switch语句
		case 1:
			Game();//扫雷游戏具体实现
			break;
		default:
			printf("请输入0或1\n");
			break;
		}
	}while (n);//输入0退出游戏，也跳出do while语句，结束循环
	
	return 0;
}