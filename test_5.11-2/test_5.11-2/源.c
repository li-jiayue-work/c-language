#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//设计两个函数：1.判断闰年 2.根据月计算这个月的天数

int is_leap_year(int y)
{
	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
	{
		return 1;//是闰年
	}
	else
	{
		return 0;//不是闰年
	}
}

int get_days_of_month(int y, int m)
{
	int arr[20] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };//平年中各个月份的天数
	//下标：0  1  2  3  4  5  6  7  8  9 10 11 12
//浪费一个空间，让月份与下标相互对应
	int day = arr[m];
	if (is_leap_year(y) && (m == 2))
	{
		day++;
	}
	return day;
}


int main()
{
	int y = 0;
	int m = 0;
	printf("请输入年份和月份：\n");
	scanf("%d %d", &y, &m);
	if (is_leap_year(y))
	{
		printf("%d是闰年\n", y);
		printf("%d月的天数为%d天\n", m, get_days_of_month(y, m));
	}
	else
	{
		printf("%d不是闰年\n", y);
		printf("%d月的天数为%d天\n", m, get_days_of_month(y, m));
	}

	return 0;
}