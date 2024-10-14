#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//计算求和

//求Sn = a + aa + aaa + aaaa + aaaaa的前n项之和，其中a是一个数字
// 例如：2 + 22 + 222 + 2222 + 22222

int SumN(int a, int n)
{
	int i = 0;
	int sum = 0;
	int tmp = 0;
	for (i = 0; i < n; i++)
	{
		tmp = tmp * 10 + a;
		sum += tmp;
	}
	return sum;
}
int main()
{
	int a = 0;
	int n = 0;
	printf("请输入一个一位数字和项数：");
	while (scanf("%d %d", &a, &n) != EOF)
	{
		int sum = SumN(a, n);
		printf("前%d项和为%d\n\n", n, sum);
		printf("请输入一个一位数字和项数：");
	}
	
	return 0;
}