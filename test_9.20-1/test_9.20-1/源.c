#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//fun:将s所指字符串中ASCII值为奇数的字符删除，串中剩余字符形成一个新串放在t所指的数组中。

//例如，若s所指字符串中的内容为"ABCDEFG12345”，其中字符A的ASCII码值为奇数、…、字符1的ASCII码值也为奇数
//都应当删除，其它依次类推。最后t所指的数组中的内容应是:"BDF24"

void  fun(char* s, char  t[])
{
    int i = 0;
    int len = strlen(s);//适时运用strlen函数求长度
    int n = 0;
    for (int i = 0; i < len; i++)
    {
        if (s[i] % 2 == 0)
        {
            t[n++] = s[i];//学习这种巧妙的用两个数组赋值 并且一个的下标是自增 一个的是循环
        }
    }
    t[n] = '\0';//别忘了给新数组末尾加\0

}

int main()
{
    char   s[100], t[100]; void NONO();
    printf("\nPlease enter string S:"); scanf("%s", s);
    fun(s, t);
    printf("\nThe result is: %s\n", t);
    NONO();
    getchar();
    return 0;
}