#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//strtok函数
//strtok函数找到str中指定分隔符并把它改成\0，返回起始地址
//原型：char* strtok(char* str, const char* sep)
//第一个参数不为NULL时，函数将找到第一个分隔符并将其改为\0,将保存它在字符串中的位置
//          为NULL时，函数将在同一个字符串中被保存的位置开始查找下一个标记
//所以第一个参数除了第一次是原字符串外后面都为NULL

int main()
{
	const char arr1[] = "uikjgjn,pjw,jci@163.com";
	char arr2[256] = { 0 };
	strcpy(arr2, arr1);
	char* sep = ",@.";
	char* ret = NULL;
	for (ret = strtok(arr2, sep); ret != NULL; ret = strtok(NULL, sep))
	{//巧妙运用了for循环，效果与下面代码一样
		printf("%s\n", ret);
	}

	/*char* ret = strtok(arr2, sep);
	printf("%s\n", ret);
	ret = strtok(NULL, sep);
	printf("%s\n", ret);
	ret = strtok(NULL, sep);
	printf("%s\n", ret);
	ret = strtok(NULL, sep);
	printf("%s\n", ret);
	ret = strtok(NULL, sep);
	printf("%s\n", ret);
	ret = strtok(NULL, sep);
	printf("%s\n", ret);*/
	return 0;

}
