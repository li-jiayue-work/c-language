#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	int year = 0;
	int month = 0;
	int day = 0;
	scanf("%d%*c%d%*c%d", &year, &month, &day);
	//此时输入2024 4 4或者2024/4/4都会成功读取年月日，输出的结果相同
	// 因为赋值忽略符在解析完后会把它丢弃从而能继续往后读取
	printf("%d %d %d", year, month, day);
	return 0;
}