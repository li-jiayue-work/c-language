#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

#define UPPER 100

int main(int argc, char** argv)
{
    int i = 1;
    while (i++ < UPPER)
    {
        if (i % 10 == 0)
            printf("%d\n", i);
    }

        return 0;
}