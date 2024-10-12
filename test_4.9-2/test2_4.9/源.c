#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
    int arr[] = { 1,2,(3,4),5 };
    printf("%d\n", sizeof(arr));//16 打印的是数组的大小(单位是字节)
                                //1个int类型4字节，有4个所以是16
    return 0;
}
 
//int main()
//{
//    char arr[] = { 1,2,(3,4),5 };
//    printf("%d\n", sizeof(arr));//4 1个char类型1字节，有4个所以是4
//    return 0;
//}
