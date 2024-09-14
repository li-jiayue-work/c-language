#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <ctype.h>

//isgraph
int main()
{
    FILE* pFile;
    int c;
    pFile = fopen("myfile.txt", "r");
    if (pFile)
    {
        do {
            c = fgetc(pFile);
            if (isgraph(c)) putchar(c);
        } while (c != EOF);
        fclose(pFile);
    }
}
