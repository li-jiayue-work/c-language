#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//fflush
//int fflush(FILE* stream);
//冲洗流

//当文件关闭时，无论是由于关闭调用还是程序终止，都会自动刷新与其关联的所有缓冲区。

char mybuffer[80];
int main()
{
    FILE* pFile;
    pFile = fopen("example.txt", "r+");
    if (pFile == NULL)
    {
        perror("Error opening file");
    }
    else 
    {
        fputs("test", pFile);
        fflush(pFile);    // flushing or repositioning required
        fgets(mybuffer, 80, pFile);
        puts(mybuffer);
        fclose(pFile);
        return 0;
    }
}