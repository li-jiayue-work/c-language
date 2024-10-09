#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//求s=a+aa+aaa+aaaa+aa…a的值，其中a是一个数字

int main()
{
	int a = 0, n = 0;
	int sum = 0, tempsum = 0, temp = 1;
	printf("请输入(0 - 9)一个整数：");
	scanf("%d", &a); //数字
	printf("请输入整数相加的个数：");
	scanf("%d", &n); //次数
	for (int i = 1; i <= n; i++)
	{
		tempsum += a * temp;
		sum += tempsum;
		temp *= 10;

	}
	printf("最后结果是：%d", sum);

	return 0;
}
