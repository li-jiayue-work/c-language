#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	int a = 0, b = 0;
	for (a = 1, b = 1; a <= 100; a++)
	{
		if (b >= 20) 
			break;
		if (b % 3 == 1)
		{
			b = b + 3;
			continue;//continiue跳过本次循环后面的部分，if不是循环 
			         //是跳过本次for循环后面的部分即b = b - 5
		}
		b = b - 5;
	}
	printf("%d\n", a);//打印出来的值为8
	return 0;
}