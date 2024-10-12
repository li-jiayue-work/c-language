#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//多组输入，一个整数（3~20），表示输出的行数，也表示组成正方形边的“*”的数量。
//输出用“* ”组成的“空心”正方形，每个“* ”后面有一个空格

//int main()
//{
//    int n = 0;
//    int i = 0;
//    int j = 0;
//    while (scanf("%d", &n) != EOF)
//    {
//        for (i = 1; i < n + 1; i++)
//        {
//            for (j = 1; j < n + 1; j++)
//            {
//                if (i == 1)
//                {
//                    printf("* ");
//                }
//                else if (((i != 1) && (j == 1)) || ((i != 1) && (j == n)))
//                {
//                    printf("* ");
//                }
//                else if (i == n)
//                {
//                    printf("* ");
//                }
//                else
//                {
//                    printf("  ");
//                }
//            }
//            printf("\n");
//        }
//    }
//
//    return 0;
//}

int main()
{
    int n = 0;
    while (scanf("%d", &n) != EOF)
    {
        int i = 0;
        int j = 0;
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (i == 0 || i == n - 1)
                    printf("* ");
                else if (j == 0 || j == n - 1)
                    printf("* ");
                else
                    printf("  ");
            }
            printf("\n");
        }
    }
    return 0;
}