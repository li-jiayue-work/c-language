#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//int main()
//{
//next:
//	printf("很幸福\n");
//	goto next;
//	printf("很开心\n");
//	return 0;
//}

//库函数strcmp用于两个字符串比较相等
//库函数sytem可执行系统命令

//int main()
//{
//	char input[20] = { 0 };
//	system("shutdown -s -t 60");
//again:
//	printf("请注意，你的电脑将在1分钟后关机，如果输入“李佳悦真聪明”就取消关机\n");
//	scanf("%s", input);//数组名是地址，不用放取地址符
//	if (strcmp("李佳悦真聪明", input) == 0)
//	{
//		system("shutdown -a");
//	}
//	else
//	{
//		goto again;
//	}
//	return 0;
//}

int main()
{
	char input[20] = { 0 };
	system("shutdown -s -t 60");

	while (1)
	{
		printf("请注意，你的电脑将在1分钟后关机，如果输入“李佳悦真聪明”就取消关机\n");
		scanf("%s", input);//数组名是地址，不用放取地址符
		if (strcmp("李佳悦真聪明", input) == 0)
		{
			system("shutdown -a");
			break;
		}
	}
	return 0;
}