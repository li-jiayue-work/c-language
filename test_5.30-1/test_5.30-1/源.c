#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

//atoi使用及模拟实现
// 
//atoi--把字符串转换成整数 原型：int atoi(const char* str)
//1.跳过开头空格字符(可能没有)
//2.判断第一个非空字符是否是数字字符 不是>>>返回
//                                     是>>>从这个数字字符开始转换 并向后找连续的数字字符转换
//                                          若连续中断就返回之前转换好的整型值

void test1()
{
    char a[] = "   153 sc";
    char b[] = "   sc94";
    char c[] = "   ";
    char d[] = "   48413";
    char e[] = "1111";
    printf("%d\n", atoi(a));//153
    printf("%d\n", atoi(b));//0
    printf("%d\n", atoi(c));//0
    printf("%d\n", atoi(d));//48413
    printf("%d\n", atoi(e));//1111
}



int my_atoi(const char* str)
{
    assert(str);
    const char* tmp = str;
    while (*tmp == ' ')
    {
        tmp++;
    }
    //数字ASCII码值范围为48-57
    int num = 0;
    while (*tmp >= 48 && *tmp <= 57)
    {
        num = num * 10 + (*tmp - '0');//很巧妙
        if (*(tmp + 1) < 48 || (*tmp + 1) > 57)
        {
            return num;
        }
        tmp++;
    }
    return 0;
}
void test2()
{
    char a[] = "   153 sc";
    char b[] = "   sc94";
    char c[] = "   ";
    char d[] = "   48413";
    char e[] = "1111";
    printf("%d\n", my_atoi(a));//153
    printf("%d\n", my_atoi(b));//0
    printf("%d\n", my_atoi(c));//0
    printf("%d\n", my_atoi(d));//48413
    printf("%d\n", my_atoi(e));//1111
}
int main()
{
    //test1();
    test2();
    return 0;
}