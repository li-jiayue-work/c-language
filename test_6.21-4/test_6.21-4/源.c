#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//CSDN

void Swap1(int x, int y)
{
	int tmp = x;
	x = y;
	y = tmp;
}
void test1()
{
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	printf("交换前：a=%d b=%d\n", a, b);
	Swap1(a, b);//传值调用
	printf("交换后：a=%d b=%d\n", a, b);
}


void Swap2(int* px, int* py)
{
	int tmp = 0;
	tmp = *px;
	*px = *py;
	*py = tmp;
}
void test2()
{
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	printf("交换前：a=%d b=%d\n", a, b);
	Swap2(&a, &b);//传址调用
	printf("交换后：a=%d b=%d\n", a, b);
}

int main()
{
	//test1();
	test2();
	return 0;
}


//法1：
char* my_strcpy1(char* dest, const char* src)
{
	//assert(dest != NULL);
	//assert(src != NULL);
	assert(dest && src);//有一个为空就为假 assert就报错
	char* ret = dest;//要返回目标空间的起始地址 因为目标空间是在改的 所以在它改之前先存一个起始地址 便于返回
	while (*src != '\0')//这种情况下'\0'不会拷贝给目标空间 所以循环结束后要把'\0'拷贝一份给目标空间
	{
		*dest = *src;
		src++;
		dest++;
	}
	*dest = *src;//把\0赋给目标空间
	return ret;
}
void test1()
{
	char* str1 = "abcde";
	char str2[20] = { 0 };
	//my_strcpy(str2, str1);
	char* pstr = my_strcpy1(str2, str1);
	printf("%s\n", str2);//abcde
	printf("%s\n", pstr);//接收了目标空间的起始地址 因为已经把源字符串拷贝到到目标空间了
	//所以用%s打印出来也是相应字符串abcde
	printf("%s\n", my_strcpy1(str2, str1));//abcde
}



//法2：
char* my_strcpy2(char* dest, const char* src)
{
	assert(dest && src);//有一个为空就为假 assert就报错
	char* ret = dest;//要返回目标空间的起始地址 因为目标空间是在改的 所以在它改之前先存一个起始地址 便于返回
	while (*dest++ = *src++)//后置++先运算再++ 所以这个表达式实际上与 *dest = *src;src++;dest++; 效果相同
	{//把表达式放while里判断 一旦*src=='\0'  *dest也被赋为'\0'  跳出循环 此时循环结束了 '\0'也拷贝给目标空间了
		;
	}
	return ret;
}
void test2()
{
	char* str1 = "abcdefg";
	char str2[20] = { 0 };
	//my_strcpy(str2, str1);
	char* pstr = my_strcpy2(str2, str1);
	printf("%s\n", str2);//abcde
	printf("%s\n", pstr);//接收了目标空间的起始地址 因为已经把源字符串拷贝到到目标空间了
	//所以用%s打印出来也是相应字符串abcde
	printf("%s\n", my_strcpy2(str2, str1));//abcde
}

int main()
{
	test1();
	printf("\n");
	test2();
	return 0;
}