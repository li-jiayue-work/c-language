#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//柔性数组(访问结构体成员就是加成员的偏移量)
struct str 
{
    int len;
    char s[0];//柔性数组
};

struct foo 
{
    struct str* a;
};

int main(int argc, char** argv) 
{
    struct foo f = { 0 };
    if (f.a->s) 
    {
        //printf(f.a->s);//程序崩溃
        printf("%x\n", f.a->s);//4 偏移量(相对的)

        //不管结构体的实例是什么，访问其成员其实就是加成员的偏移量
        //f.a->len 的地址其实就是 结构体str的地址+0x0
        //f.a->s 的地址其实就是 结构体str的地址+0x4(因为它前面的len的大小是4)
       
        //访问成员数组名得到的是数组的相对地址
        //访问成员指针得到的是相对地址里的内容
    }
    return 0;
}
