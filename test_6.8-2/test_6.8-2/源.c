#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//文件操作3(部分顺序读写函数)
//int fputc(int character, FILE* stream);
int main11()
{
	//打开文件
	FILE* pf = fopen("test_txt", "w");//以写的形式打开
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//写文件
	int i = 0;
	for (i = 'a'; i <= 'z'; i++)
	{
		fputc(i, pf);
	}
	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}

//int fgetc(FILE* stream);
//读取正常的时候，返回读取到的字符的ASCII码值
//读取失败的时候，返回EOF
//EOF--end of file 是文件的结束标志(在VS里给它定义的值是-1)
int main011()
{
	//打开文件
	FILE* pf = fopen("test_txt", "r");//以读的形式打开
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//读文件
	int ch = fgetc(pf);
	printf("%c ", ch);
	ch = fgetc(pf);
	printf("%c ", ch);
	ch = fgetc(pf);
	printf("%c ", ch);
	ch = fgetc(pf);
	printf("%c ", ch);
	ch = fgetc(pf);
	printf("%c ", ch);
	printf("\n");
	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}

int main111()
{
	//打开文件
	FILE* pf = fopen("test_txt", "r");//以读的形式打开
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//读文件
	int ch = 0;
	while ((ch = fgetc(pf)) != EOF)
	{
		printf("%c ", ch);
	}
	printf("\n");
	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}

int main()
{
	int ch = fgetc(stdin);//标准输入流
	fputc(ch, stdout);//标准输出流
	return 0;
}