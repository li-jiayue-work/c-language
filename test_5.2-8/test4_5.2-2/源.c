#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//字符串旋转结果
//写一个函数，判断一个字符串是否为另外一个字符串旋转之后的字符串。
//
//例如：给定s1 = AABCD和s2 = BCDAA，返回1
//给定s1 = abcd和s2 = ACBD，返回0.
//AABCD左旋一个字符得到ABCDA
//AABCD左旋两个字符得到BCDAA
//AABCD右旋一个字符得到DAABC

//事实上若str1能为str2 左旋 n次得到
        //则str1为str2 右旋(len-n)次得到
//所以若只单纯判断str1是否为str2旋转得到，只判断1个方向如左旋即可



//法1：
//int Find_round1(char* str1, char* str2)
//{
//	int len = strlen(str1);
//	int j = 0;
//	//以下是让str1左旋
//	for (int i = 0; i < len; i++)
//	{
//		char tmp = str1[0];
//		for (j = 0; j < len - 1; j++)
//		{
//			str1[j] = str1[j + 1];
//		}
//		str1[j] = tmp;
//		if (strcmp(str1, str2) == 0)
//		{
//			return 1;
//		}
//	}
//	return 0;
//}


//法2：
//思路：要判断str1是否为str2旋转得到的只需把str1与str1拼接到一起 看str2是否是str1拼接后的一部分
int Find_round2(char* str1, char* str2)
{
	int len = strlen(str1);
	char tmp[100] = { 0 };//必须整个中间数组进行拼接 不能在str1上作拼接 因为str1总共就那么大 拼接会越界
	strcpy(tmp, str1);
	strncat(tmp, str1, len);
	//strcat(str1, tmp);
	return strstr(tmp, str2) != NULL;//判断str2是否为拼接后str1的一部分
	//若为真则返回1 假则返回0
}

int main()
{
	char str1[] = "AABCD";//注意str1必须是字符数组不能是char*str1即字符指针
	//因为若是char*str1，"AABCD"就变成常量字符串 不能更改了 str1将是字符串第一个字符A的地址
	//一旦不能更改 自定义的Find_round函数的对str1的一系列更改都不作数了
	char* str2 = "BCDAA";
	//int ret = Find_round1(str1, str2);
	int ret = Find_round2(str1, str2);
	printf("%d\n", ret);
	return 0;
}