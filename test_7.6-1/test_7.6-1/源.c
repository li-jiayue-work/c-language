#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//输入一行字符，统计其中字母，数字，空格及其他字符的个数
int letter, digit, space, others;
void main()
{
	char str[1000];
	void count(char ch[]);
	printf("请输入一个字符串（<1000个字符）：");
	gets(str);
	letter = 0;
	digit = 0;
	space = 0;
	others = 0;
	count(str);
	printf("字母：%d\n 数字：%d\n 空格：%d\n 其他：%d\n", letter, digit, space, others);
}
void count(char ch[])
{
	int i = 0;
	while (ch[i] != '\0')
	{
		if ((ch[i] >= 'a' && ch[i] <= 'z') || (ch[i] >= 'A' && ch[i] <= 'Z'))
			letter++;
		else if (ch[i] >= '0' && ch[i] <= '9')
			digit++;
		else if (ch[i] == ' ')
			space++;
		else
			others++;
		i++;

	}
}