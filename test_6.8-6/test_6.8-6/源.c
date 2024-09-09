#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//将文件1中的数据拷贝到文件2中

int main()
{
	//打开文件
	FILE* pfread = fopen("test1.txt", "r");
	if (pfread == NULL)
	{
		perror("fopen\n");
		return 1;
	}

	FILE* pfwrite = fopen("test2.txt", "w");
	if (pfwrite == NULL)
	{
		perror("fopen\n");
		fclose(pfread);
		return 1;
	}

	//写文件
	int ch = 0;
	while ((ch = fgetc(pfread)) != EOF)
	{
		fputc(ch, pfwrite);
	}

	//关闭文件
	fclose(pfread);
	pfread = NULL;
	
	fclose(pfwrite);
	pfwrite = NULL;
	return 0;
}