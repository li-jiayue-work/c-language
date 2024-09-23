#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//亲密数
//如果整数A的全部因子（包括1，不包括A本身）之和等于B；且整数B的全部因子（包括1，不包括B本身）之和等于A，
//则将整数A和B称为亲密数。求3000以内的全部亲密数。

int main()
{
    int a, i, b, n;

    for (a = 1; a < 3000; a++)
    {
        for (b = 0, i = 1; i <= a / 2; i++)
        {
            if (!(a % i))
            {
                b += i;
            }
        }
        for (n = 0, i = 1; i <= b / 2; i++)
        {
            if (!(b % i))
            {
                n += i;
            }
        }
        if (n == a && a < b)
        {
            printf("%d<->%d\n", a, b);
        }
    }
	return 0;
}