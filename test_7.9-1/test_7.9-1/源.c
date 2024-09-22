#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//简单加密程序

//由键盘任意输入一串字符，对其进行加密，加密原则为：如果为字母，将其循环右移2个字母，其他字符保持不变。
//输入： 一串字符
//输出： 加密后的字符串
//输入样例： abl2CDxyz
//输出样例： cdl2EFzab
//提示： 1. 可用gets()和puts()输入输出字符串。
//2. 利用ASCII码运算进行加密。
//3. 循环右移的含义是：将a - z，A－Z各看成一个环进行移动
//                  即y右移2个字母后为a, z右移2个字母后为b；Y右移2个字母后为A，Z右移2个字母后为B。

int main()
{
    char a[80];
    int i;
    gets(a);
    for (i = 0; a[i] != 0; i++)
    {
        if ((a[i] >= 'A' && a[i] <= 'X') || (a[i] >= 'a' && a[i] <= 'x'))
        {
            a[i] = a[i] + 2;
        }
        else if ((a[i] >= 'y' && a[i] <= 'z') || (a[i] >= 'Y' && a[i] <= 'Z'))
        {
            a[i] = a[i] - 24;
        }
    }
    puts(a);
	return 0;
}