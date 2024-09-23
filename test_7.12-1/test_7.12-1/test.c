#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//实现一个用户输入一个大写字母，然后以这个大写字母生成金字塔
int main()
{
    char i, j, z, k;
    int h, q;
    printf("请输入一个大写字母:");
    scanf("%c", &k);
    if ('A' <= k && k <= 'Z')
    {
        q = k - 65;
        for (z = 'A'; z <= k; z++)
        {
            for (h = 0; h < q; h++)
            {
                printf("  ");
            }
            for (i = 'A'; i < z; i++)
            {
                printf("%c ", i);
            }
            for (j = z; j >= 'A'; j--)
            {
                printf("%c ", j);
            }
            q--;
            printf("\n");
        }
    }
	return 0;
}