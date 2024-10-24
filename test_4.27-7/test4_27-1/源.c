#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//将1的二进制序列的第n位改为1，再改回0
             //n为从左往右的第n位
void Print(int a)
{
	int i = 0;
	for (i = 31; i >= 0; i--)
	{
		printf("%d ", (a >> i)&1);

	}
	printf("\n");

}
//1的二进制序列是00000000000000000000000000000001
void Change(int* a, int* n)
{
	*a = *a | (1 << (*n - 1));//按位或有1结果就为1
}
void Revert(int* a, int* n)
{
	*a &= ~(1 << (*n - 1));
}
int main()
{
	int n = 0;
	int a = 1;
	printf("请输入要改的位数：");
	while (scanf("%d", &n) != EOF)
	{
		Print(a);//打印初始二进制序列
		Change(&a, &n);
		Print(a);//打印改了第n位的二进制序列
		Revert(&a, &n);
		Print(a);//打印还原后的二进制序列
		printf("\n");
		printf("请输入要改的位数：");
	}
	return 0;
}