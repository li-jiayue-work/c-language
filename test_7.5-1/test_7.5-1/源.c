#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//三元运算符
//学习成绩>=90的同学用A表示，60-89之间的用B表示，60分以下的用C表示

int main()
{
	int score;
	char grade;
	printf("请输入成绩：");
	scanf("%d", &score);
	grade = (score >= 90) ? 'A' : ((score >= 60) ? 'B' : 'C');
	printf("%c", grade);
	return 0;
}