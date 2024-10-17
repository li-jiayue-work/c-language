#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//交换两个数
// 法1：
int main1()
{
	int a = 0;
	int b = 0;
	int tmp = 0;
	printf("请输入a和b：");
	while (scanf("%d %d", &a, &b)!=EOF)
	{
		printf("交换前a=%d b=%d\n", a, b);
		tmp = a;
		a = b;
		b = tmp;
		printf("交换后a=%d b=%d\n\n", a, b);
		printf("请输入a和b：");
	}
	return 0;
}
//法2：
int main()
{
	int a = 0;
	int b = 0;
	printf("请输入a和b：");
	while (scanf("%d %d", &a, &b) != EOF)
	{
		printf("交换前a=%d b=%d\n", a, b);
		a = a ^ b;//a^a==0  0^a==a  按位异或满足交换律
		b = a ^ b;//a^b^b==a 所以b=a
		a = a ^ b;//a^b^a==b 所以a=b
		printf("交换后a=%d b=%d\n\n", a, b);
		printf("请输入a和b：");
	}
	return 0;
}