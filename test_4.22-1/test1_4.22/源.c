#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//求两个数的最大公约数  辗转相除法
int main()
{
	int a = 0;
	int b = 0;
	printf("请输入两个数：");
	scanf("%d %d", &a, &b);
	int c = a % b;
	while (c != 0)
	{//原理：以24 18为例 
	   //   24/18=1余6 此时a为24 b为18 c为6
	   //   18/6=3余0  此时是把b赋给a 把c赋给b 余0代表此时的除数6为最大公约数 所以当a%b==0时，b为最大公约数
		a = b;
		b = c;
		c = a % b;
	}
	printf("最大公约数为%d\n", b);
	return 0;
}