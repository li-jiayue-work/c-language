#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//remove
//int remove(const char* filename);
//删除文件
//删除在 filename 中指定名称的文件。

int main()
{
    if (remove("myfile.txt") != 0)
        perror("Error deleting file");
    else
        puts("File successfully deleted");
    return 0;
}