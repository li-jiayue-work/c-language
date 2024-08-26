#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//模拟实现strtok
char* my_strtok(char* str, const char* sep)//调用一次替换一次
{
	//static修饰函数中的局部变量时，只在第一次调用该函数时进行初始化
	//后续调用时，该变量使用前一次函数调用完成之后保存的值
	static char* p = NULL;//p被static修饰变成静态变量
	//static修饰局部变量延长了它的生命周期,使它和程序的生命周期一样了
	//只有程序结束,变量才销毁，内存才回收，也就是说在未完成全部分隔时 p一直存在
	if (str)
	{
		p = str;
	}
	if (p == NULL)
		return NULL;
	char* left = p;//分割字符串的起始地址
	while (*p)
	{
		for (int i = strlen(sep) - 1; i >= 0; i--)
		{//挨个遍历字符集sep 判断*p是否为指定分隔符
		//是则替换 不是则继续遍历字符集 直到遍历完毕 跳出for循环 p++换下一个字符 
			if (*p == *(sep + i))
			{
				*p = '\0';//遇到分隔符就把它改为\0
				p++;//p指向被替换成\0的下一个字符 一直存在 从而实现函数的记忆功能
				//在后面调用函数时即使参数为NULL也能找到待分割字符串的起始位置
				return left;//返回分割字符串的起始地址 函数结束
			}
		}
		p++;//字符串未遇到\0时一直++，直到遇到，使while里条件为假跳出循环
	}
	p = NULL;//将p置为空，防止p变成野指针
	return left;//str中没有指定的分隔符时或全部替换完时返回起始地址
}
int main111()
{
	const char arr1[] = "hello,world/李明@163.com";
	char arr2[256] = { 0 };
	strcpy(arr2, arr1);
	char* sep = ",@/.";
	char* ret = NULL;
	for (ret = my_strtok(arr2, sep); ret != NULL; ret = my_strtok(NULL, sep))
	{
		printf("%s\n", ret);
	}
	return 0;
}