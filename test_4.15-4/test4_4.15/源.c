#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#include <windows.h>//Sleep的头文件
#include <stdlib.h>//system的头文件

int main()
{//多个字符从两端移动，向中间汇聚
	char arr1[20] = "hello world!!!";
	char arr2[20] = "##############";
	int left = 0;
	int right = strlen(arr1) - 1;
	while (left <= right)
	{
		arr2[left] = arr1[left];
		arr2[right] = arr1[right];
		printf("%s\n", arr2);
		Sleep(1000);//休眠1000毫秒(Sleep函数可以实现程序的延时功能，从而控制程序的执行速度)
		system("cls");//系统命令cls用于清理控制台屏幕的信息
		left++;
		right--;
	}
	printf("%s\n", arr2);
	return 0;
}