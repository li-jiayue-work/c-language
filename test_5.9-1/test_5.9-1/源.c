#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//计算器的实现
int Add(int x, int y)
{
	return x + y;
}
int Sub(int x, int y)
{
	return x - y;
}
int Mul(int x, int y)
{
	return x * y;
}
int Div(int x, int y)
{
	return x / y;
}

void menu()
{
	printf("**********************\n");
	printf("******* 1.Add ********\n");
	printf("******* 2.Sub ********\n");
	printf("******* 3.Mul ********\n");
	printf("******* 4.Div ********\n");
	printf("**** 0.退出计算器 ****\n");
	printf("**********************\n");
}

//法1：一般实现
int main()
{
	int input = 0;
	int ret = 0;
	int x = 0;
	int y = 0;
	do
	{
		menu();
		printf("请输入：");
		scanf("%d", &input);
		switch (input)
		{
		case 0:
			printf("退出计算器\n");
			break;
		case 1:
			printf("请输入两个操作数：");
			scanf("%d %d", &x, &y);
			ret = Add(x, y);
			printf("%d\n", ret);
			break;
		case 2:
			printf("请输入两个操作数：");
			scanf("%d %d", &x, &y);
			ret = Sub(x, y);
			printf("%d\n", ret);
			break;
		case 3:
			printf("请输入两个操作数：");
			scanf("%d %d", &x, &y);
			ret = Mul(x, y);
			printf("%d\n", ret);
			break;
		case 4:
			printf("请输入两个操作数：");
			scanf("%d %d", &x, &y);
			ret = Div(x, y);
			printf("%d\n", ret);
			break;
		default:
			printf("输入错误，请重新选择：");
			break;
		}
	} while (input);
	return 0;
}

//法2：函数指针实现
int main()
{
	int input = 0;
	int ret = 0;
	int x = 0;
	int y = 0;
	//函数指针数组--转移表
	int (*pfArr[5])(int, int) = { 0, Add, Sub, Mul, Div };//注意[5]在括号里
	//                            0   1    2    3    4
	//这样要想再加操作符只需在函数指针数组中和菜单函数中加就行
	do
	{
		menu();
		printf("请输入：");
		scanf("%d", &input);
		if ((input >= 1) && (input <= 4))
		{
			printf("请输入两个操作数：");
			scanf("%d %d", &x, &y);
			ret = (*pfArr[input])(x, y);
			//ret = pfArr[input](x, y);//也可以不写* 因为函数名就是地址
			printf("%d\n", ret);
		}
		else if (input == 0)
		{
			printf("退出计算器\n");
		}
		else
		{
			printf("选择错误，重新选择：");
		}
	} while (input);
	return 0;
}