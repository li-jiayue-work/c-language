#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//µ¹½ð×ÖËþ
int main()
{
    int rows, i, j, space;

    printf("ÐÐÊý: ");
    scanf("%d", &rows);

    for (i = rows; i >= 1; --i)
    {
        for (space = 0; space < rows - i; ++space)
            printf("  ");

        for (j = i; j <= 2 * i - 1; ++j)
            printf("* ");

        for (j = 0; j < i - 1; ++j)
            printf("* ");

        printf("\n");
    }

    return 0;
}