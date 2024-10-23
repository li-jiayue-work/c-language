#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int i; //全局变量，没有给初始值时，编译其会默认将其初始化为0
int main()
{
    i--;//i = -1
    if (i > sizeof(i))//sizeof计算操作数的类型长度 为4 但是sizeof的返回值类型实际为无符号整形
    {//因此编译器会将左侧i自动转换为无符号整形的数据，-1对应的无符号整形是一个非常大的数字，超过4或者8
        printf(">\n");//所以执行if语句--打印 >
    }
    else
    {
        printf("<\n");
    }
    return 0;
}