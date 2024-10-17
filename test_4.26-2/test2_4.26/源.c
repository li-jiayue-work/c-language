#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//交换两个变量
//法3：(缺点是当输入的两个数都很大的时候可能会超出int范围 造成结果不对)
int main()
{
	int a = 0;
	int b = 0;
	printf("请输入a和b：");
	while (scanf("%d %d", &a, &b) != EOF)
	{
		printf("交换前a=%d b=%d\n", a, b);
		a = a + b;
		b = a - b;//相当于a+b-b b变成a了
		a = a - b;//相当于a+b-a a变成b了
		printf("交换后a=%d b=%d\n\n", a, b);
		printf("请输入a和b：");
	}
	return 0;
}