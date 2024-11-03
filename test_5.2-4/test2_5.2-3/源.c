#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

int main()
{
    char arr[10000] = { '\0' };
    while (gets(arr))//这里不能使用scanf函数
    {            //含空格字符串会被视为多组输入
        int len = strlen(arr);
        char* p = &arr[len - 1];
        for (int i = 0; i < len; i++)
        {
            printf("%c", *p);
            p--;
        }
    }
    return 0;
}