#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//回调函数
void Calc(int (*pf)(int, int))
{
	int x = 0; 
	int y = 0;
	int ret = 0;
	printf("请输入两个操作数：");
	scanf("%d %d", &x, &y);
	ret = pf(x, y);//回调函数
	//在特定的事件或条件发生时由另外的一方调用的
	//在  case1 2 3 4   发生时由    Calc  调用的
	printf("%d\n", ret);
}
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
int main()
{
	int input = 0;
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
			Calc(Add);
			break;
		case 2:
			Calc(Sub);
			break;
		case 3:
			Calc(Mul);
			break;
		case 4:
			Calc(Div);
			break;
		default:
			printf("输入错误，请重新选择：");
			break;
		}
	} while (input);
	return 0;
}
