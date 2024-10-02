#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

#define N 10 

//¸¥ÂåÒÁµÂÈı½ÇĞÎ
int main()
{
    int i, j, l;
    for (i = 1, j = 1; i <= N; i++)
    {
        for (l = 1; l <= i; l++, j++)
            printf("%5d", j);
        printf("\n");
    }
    return 0;
}