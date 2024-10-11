#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//判断闰年：1.能被4整除并且不能被100整除
          //2.能被400整除是闰年

int main()
{
	int year = 0;
	scanf("%d", &year);
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
		printf("闰年");
	return 0;
}



