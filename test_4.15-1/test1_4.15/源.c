#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{//多组输入，一个整数（2~20），表示输出的行数，也表示组成“X”的反斜线和正斜线的长度。
   //输出用“* ”组成的X形图案。
 //*   *
 // * *
 //  *
 // * *
 //*   *
    int i = 0;
    int j = 0;
    int n = 0;
    printf("请输入一个2到20之间的整数：");
    while (scanf("%d", &n) != EOF)
    {
        for (i = 1; i <= n; i++)
        {
            for (j = 1; j <= n; j++)
            {//X形图案可以拆分成两根斜线，其中i==j时输出星号，或者i==n-i-1时输出星号即可，其他情况皆输出空格
                if ((i == j) || (i + j == n + 1))
                {
                    printf("*");
                }
                else
                {
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
	return 0;
}