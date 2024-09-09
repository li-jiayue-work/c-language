#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//文件操作之文件的随机读写

int main1()
{
	//打开文件
	FILE* pf = fopen("test.txt", "r");
	if (pf == NULL)
	{
		perror("fopen");
	    return 1;
	}
	//读文件
	int ch = 0;
	ch = fgetc(pf);
	printf("%c\n", ch);
	//ch = fgetc(pf);
	//printf("%c\n", ch);
	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}

//文件的随机读写:fseek  ftell  rewind
int main()
{
	//打开文件
	FILE* pf = fopen("test.txt", "r");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}

	//读文件
	int ch = 0;
	ch = fgetc(pf);//a
	printf("%c\n", ch);
	ch = fgetc(pf);//b
	printf("%c\n", ch);
	
	//定位文件指针
	fseek(pf, 4, SEEK_SET); //从文件起始位置开始偏移
	//fseek(pf, 2, SEEK_CUR);//从当前位置开始偏移
	//fseek(pf, -2, SEEK_END);//从文件末尾开始偏移
	ch = fgetc(pf);//e
	printf("%c\n", ch);
	
	//ftell返回文件指针相较于文件的起始位置是偏移量
	printf("%d\n", ftell(pf));//5

	rewind(pf);//让文件指针的位置回到文件的起始位置
	ch = fgetc(pf);//a
	printf("%c\n", ch);

	//关闭文件
	fclose(pf);
	pf = NULL;

	return 0;
}


