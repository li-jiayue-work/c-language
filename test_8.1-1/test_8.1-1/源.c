#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

#define M 10

//统计投票
int main()

{

    int i, response;

    int count[10] = { 0 };

    for (i = 0; i < M; i++)

    {

        printf("Choose the contestant you support\n");

        scanf("%d", &response);

        if (response >= 1 && response <= 9)

        {

            count[response]++;

        }

        else

        {

            printf("投票无效\n");

        }

    }

    for (i = 1; i <= 9; i++)

    {

        printf("选手%4d号%4d票\n", i, count[i]);

    }


    return 0;

}