#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//猜数字游戏
void menu()
{
	printf("**********************\n");
	printf("********1.Play********\n");
	printf("********0.Exit********\n");
	printf("**********************\n");
}
void game()
{
	//游戏逻辑：
	//1.生成随机数
	//2.猜数字
	int r = 1 + rand() % (100 - 1 + 1);//这里设定随机数范围为1~100
	int guess = 0;
	int count = 5;
	while (count)
	{
		scanf("%d", &guess);
		if (guess > r)
		{
			printf("猜大了\n");
		}
		else if (guess < r)
		{
			printf("猜小了\n");
		}
		else
		{
			printf("恭喜你，猜对了\n");
			break;
		}
		count--;
		printf("你还有%d次机会\n", count);
	}
	if (count == 0)
	{
		printf("很遗憾，机会用完了，游戏失败, 正确的值是%d\n", r);
	}
}
int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	//整个工程调用一次就行，且不能放循环里，不然随着时间的改变要猜的数也会改变，这样永远猜不对
	do
	{
		//打印菜单
		menu();

		printf("请选择：");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
		{
			printf("请猜数字：\n");
			game();
			break;
		}
		case 0:
		{
			printf("退出游戏\n");
			break;
		}
		default:
		{
			printf("选择错误，重新选择\n");
			break;
		}
		}
	} 
	while (input);

	return 0;
}