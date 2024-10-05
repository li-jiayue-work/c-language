#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include<stdlib.h>

//Ìî¿ÕÁ·Ï°

int main()
{
    const char* s[] = { "man","woman","girl","boy","sister" };
    const char** q;
    int k;
    for (k = 0; k < 5; k++)
    {
        q = &s[k];     
        printf("%s\n", *q);
    }
    return 0;
}