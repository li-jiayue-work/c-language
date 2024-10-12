#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	int input[20];
	int i = 0;
	printf("请输入十个数字：");
	
	for (i = 0; i <= 10; i++)
	{
		scanf("%d", &input[i]);//数组名表示首元素的地址
		                       //数组名只有在取地址数组名和sizeof数组名的时候,才代表整个数组的地址
		printf("%d ", input[i]);
	}
	printf("\n");
	return 0;
}
