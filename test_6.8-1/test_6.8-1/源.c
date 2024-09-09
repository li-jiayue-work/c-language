#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//文件操作2
int main()
{
	//打开文件
	FILE* pf = fopen("data.txt", "w");//w是为了输出数据，打开一个文本文件，如果指定文件不存在，就建立一个新文件
	
	//如果想打开桌面上的文件，就在名前面加上路径，这是绝对路径，如下
	FILE* pf = fopen("C:\\Users\\Administrator\\Desktop\\test.txt", "w");//两个反斜杠其中第一个防止第二个斜杠·被理解错
	
	//如果想打开上一级的文件，就用相对路径，如下
	FILE* pf = fopen(".\\..\\test.txt", "w");//两个反斜杠其中第一个防止第二个斜杠·被理解错
	//.表示当前路径
	//..表示上一级路径
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//写文件

	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}