#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <ctype.h>

//ispunct
//计算字符串中包含标点符号个数
int main11()
{
    int i = 0;
    int cx = 0;
    char str[] = "Hello, welcome!";
    while (str[i])
    {
        if (ispunct(str[i]))
        {
            cx++;
        }
        i++;
    }
    printf("Sentence contains %d punctuation characters.\n", cx);
    return 0;
}