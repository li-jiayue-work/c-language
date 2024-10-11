#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

int main()
{
    char arr[] = { 'b', 'i', 't' };
    printf("%zd\n", strlen(arr));//strlen计算字符串中\0之前的字符个数
    return 0;
}