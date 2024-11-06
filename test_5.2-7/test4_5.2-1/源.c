#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//字符串左旋(另外两种方法)

//法2
void Left_round1(char*arr, int time, int len)
{
	time = time % len;
	for (int i = 0; i < time; i++)
	{
		char tmp = arr[0];
		int j = 0;
		for (j = 0; j < len - 1; j++)
		{
			arr[j] = arr[j + 1];
		}
		arr[j] = tmp;
	}
}


//法3
void Left_round2(char* arr, int time, int len)
{
	time = time % len;
	char tmp[10] = { 0 };
	strcpy(tmp, arr + time);
	strncat(tmp, arr, time);
	strcpy(arr, tmp);
}
void Print(char* arr, int len)
{
	for (int i = 0; i < len; i++)
	{
		printf("%c ",*(arr + i));
	}
	printf("\n");
}
int main()
{
	char arr[] = "ABCDE";
	int len = strlen(arr);
	int n = 0;
	printf("请输入左旋次数：");
	scanf("%d", &n);
	printf("左旋前：");
	Print(arr, len);
	//Left_round1(arr, n, len);
	Left_round2(arr, n, len);
	printf("左旋后：");
	Print(arr, len);
	return 0;
}