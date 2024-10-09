#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//根据边长判断是否为特殊三角形，一次性判断多组
int main()
{
	int arr[20] = { 0 };
	int n = 1;
	int i = 0;
	printf("请输入想判断的三角形的个数:");
	scanf("%d", &n);
	printf("请输入的三角形的三边长:");
	for (i = 0; i < 3 * n; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (i = 0; i < 3 * n; i += 3)
	{
		if (arr[i] + arr[i + 1] > arr[i + 2] && arr[i] + arr[i + 2] > arr[i + 1] && arr[i + 1] + arr[i + 2] > arr[i])
		{
			if (arr[i] == arr[i + 1] == arr[i + 2])
			{
				printf("等边三角形\n");
			}
			else if ((arr[i] == arr[i + 1] && arr[i] != arr[i + 2]) || (arr[i] == arr[i + 2] && arr[i] != arr[i + 1]) || (arr[i + 1] == arr[i + 2] && arr[i] != arr[i + 2]))
			{
				printf("等腰三角形\n");
			}
			else if (arr[i] * arr[i] + arr[i + 1] * arr[i + 1] == arr[i + 2] * arr[i + 2] || arr[i] * arr[i] + arr[i + 2] * arr[i + 2] == arr[i + 1] * arr[i + 1] || arr[i + 1] * arr[i + 1] + arr[i + 2] * arr[i + 2] == arr[i] * arr[i])
			{
				printf("直角三角形\n");
			}
			else
			{
				printf("普通三角形\n");
			}
		}
		else
		{
			printf("不是三角形\n");
		}
	}
	return 0;
}