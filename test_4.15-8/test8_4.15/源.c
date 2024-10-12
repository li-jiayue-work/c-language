#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

void is_leap_year(int year)
{
	if ((year % 4 == 0) && (year % 100 != 0) || (year % 400 == 0))
	{
		printf("是闰年\n");
	}
	else
	{
		printf("不是闰年\n");
	}
}
int main()
{//函数判断闰年
	int year = 0;
	printf("请输入年份：");
	scanf("%d", &year);
	is_leap_year(year);
	
	return 0;
}