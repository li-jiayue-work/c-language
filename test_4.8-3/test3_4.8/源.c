#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	//计算1/1-1/2+1/3-1/4+1/5 …… + 1/99 - 1/100 的值，打印出结果
	int n = 0;
	int sign = 1;
	double sum = 0;//注意：double
	for (n = 1; n <= 100; n++, sign *= -1)
	{
		sum += sign*(1.0 / n);//注意：1.0

	}
	printf("%f", sum);//注意：%f
	return 0;
}