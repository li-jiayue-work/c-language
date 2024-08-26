#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <ctype.h>

//字符分类函数 将小写转大写
//参数符合条件就返回真

int main()
{
	char arr[] = "I am a student.";
	int i = 0;
	while (arr[i])
	{
		if (islower(arr[i]))//if (arr[i]<='a' && arr[i]<='z')
		{
			arr[i] = toupper(arr[i]);
			//arr[i] = arr[i] - 32;
		}
		i++;
	}
	printf("%s\n", arr);
	return 0;
}