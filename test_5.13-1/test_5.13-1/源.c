#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//sizeof和strlen对比

//sizeof是操作符 返回操作数所占的字节数

//strlen是库函数 返回字符串中\0之前的字符个数
//size_t strlen(const char* str)


//一维数组
//整型数组
void test1()
{
	int a[] = { 1,2,3,4 };
	printf("%zd\n", sizeof(a));//sizeof修饰数组名 代表整个数组的大小    16
	printf("%zd\n", sizeof(a + 0));//a为首元素地址 a+0是1的地址  指针(地址)占字节数永远是：  4/8
	printf("%zd\n", sizeof(*a));//*a表示首元素地址解引用--1  大小为： 4
	printf("%zd\n", sizeof(a + 1));//2的地址 4/8
	printf("%zd\n", sizeof(a[1]));//1的大小： 4
	printf("%zd\n", sizeof(&a));//整个数组的地址的大小： 4/8
	printf("%zd\n", sizeof(*&a));//即a即整个数组的大小： 16
	printf("%zd\n", sizeof(&a + 1));//&a是整个数组的地址 &a+1是跳到这个地址后面整个数组大小的位置 4/8
	printf("%zd\n", sizeof(&a[0]));//&a[0]是首元素地址 4/8
	printf("%zd\n", sizeof(&a[0] + 1));//2的地址大小 4/8
}

//字符数组
void test2()
{
	char arr[] = { 'a','b','c','d','e','f' };
	printf("%zd\n", sizeof(arr));//整个数组的大小： 6
	printf("%zd\n", sizeof(arr + 0));//首元素地址大小： 4/8
	printf("%zd\n", sizeof(*arr));//首元素的大小： 1
	printf("%zd\n", sizeof(arr[1]));//第二个元素的大小： 1
	printf("%zd\n", sizeof(&arr));//整个数组的地址的大小： 4/8
	printf("%zd\n", sizeof(&arr + 1));//&arr+1是跳到整个数组后的那个位置的地址： 4/8
	printf("%zd\n", sizeof(&arr[0] + 1));//第二个元素的地址大小： 4/8
}

void test3()
{
	char arr[] = { 'a','b','c','d','e','f' };//不含\0
	printf("%zd\n", strlen(arr));//arr为首元素地址 strlen从首元素地址开始访问 因为数组内不含\0 所以打印出来的是  随机值
	printf("%zd\n", strlen(arr + 0));//随机值
	//printf("%zd\n", strlen(*arr));//strlen会把'a'的ASCII码值97看作地址 去访问内存 err
	//printf("%zd\n", strlen(arr[1]));//err
	printf("%zd\n", strlen(&arr));//整个数组的地址 还是从前面开始访问 结果是   随机值
	printf("%zd\n", strlen(&arr + 1));//整个数组后的那个位置的地址  随机值
	printf("%zd\n", strlen(&arr[0] + 1));//从第二个元素的地址开始访问 随机值
}

void test4()
{
	char arr[] = "abcdef";// 结尾隐藏个\0 "abcdef\0"
	printf("%zd\n", sizeof(arr));//这个数组的大小 7
	printf("%zd\n", sizeof(arr + 0));//首元素的地址的大小 4/8
	printf("%zd\n", sizeof(*arr));//a的大小 1
	printf("%zd\n", sizeof(arr[1]));//b的大小 1
	printf("%zd\n", sizeof(&arr));//这个数组地址的大小 4/8
	printf("%zd\n", sizeof(&arr + 1));//整个数组后的那个位置的地址的大小 4/8
	printf("%zd\n", sizeof(&arr[0] + 1));//b的地址大小 4/8
}

void test5()
{
	char arr[] = "abcdef";
	printf("%zd\n", strlen(arr));//从首元素地址开始访问 直到遇到结尾的\0  6
	printf("%zd\n", strlen(arr + 0));//6
	//printf("%zd\n", strlen(*arr));//err
	//printf("%zd\n", strlen(arr[1]));//err
	printf("%zd\n", strlen(&arr));//6
	printf("%zd\n", strlen(&arr + 1));//随机值
	printf("%zd\n", strlen(&arr[0] + 1));//从第二个元素地址开始访问 直到遇到结尾的\0  5
}

void test6()
{
	char* p = "abcdef";//将字符串中首字符的地址赋值给p 所以这里p放的是a的地址
	printf("%zd\n", sizeof(p));//4/8
	printf("%zd\n", sizeof(p + 1));//第二个字符的地址大小 4/8
	printf("%zd\n", sizeof(*p));//字符a的大小 1
	printf("%zd\n", sizeof(p[0]));//p[0]相当于*(p+0)==*p   1
	printf("%zd\n", sizeof(&p));//char**类型地址的大小  4/8
	printf("%zd\n", sizeof(&p + 1));//&p+1指向p后面一个同样类型(char*)大小的地址 4/8
	printf("%zd\n", sizeof(&p[0] + 1));//等价于sizeof(p+1) 4/8
}

void test7()
{
	char* p = "abcdef";//p是a的地址 字符串结尾隐藏着\0
	printf("%zd\n", strlen(p));//从首个字符开始访问 6
	printf("%zd\n", strlen(p + 1));//5
	//printf("%zd\n", strlen(*p));//*p=='a'  strlen会认为97是地址 err
	//printf("%zd\n", strlen(p[0]));//p[0]==*(p+0)==*p  err
	printf("%zd\n", strlen(&p));//从p的地址的首元素开始访问 随机值
	printf("%zd\n", strlen(&p + 1));//&p+1表示p后面一个char*类型的地址 p是a的地址 随机值
	printf("%zd\n", strlen(&p[0] + 1));//&p[0]+1==&*(p+0)+1==p+1 5
}

//二维数组
void test8()
{
	int a[3][4] = { 0 };//可以看作3个一维数组
	printf("%zd\n", sizeof(a));//sizeof修饰数组名 表示整个二维数组大小 48
	printf("%zd\n", sizeof(a[0][0]));//第一行的首元素的大小 4
	printf("%zd\n", sizeof(a[0]));//第一行的一维数组的数组名被sizeof修饰代表其大小 16
	printf("%zd\n", sizeof(a[0] + 1));//第一行的一维数组的数组名没有被sizeof修饰 所以表示数组的首元素地址
	                                  //即第一行第一个元素的地址 +1表示第一行第二个元素的地址   4/8
	printf("%zd\n", sizeof(*(a[0] + 1)));//第一行第二个元素的类型大小 4
	printf("%zd\n", sizeof(a + 1));//第二个数组地址大小 4/8
	printf("%zd\n", sizeof(*(a + 1)));//a+1为第二个数组地址 解引用表示第二个数组的大小 16
	printf("%zd\n", sizeof(&a[0] + 1));// &a[0]==&*(a+0)==a 所以等价于sizeof(a+1)  4/8
	printf("%zd\n", sizeof(*(&a[0] + 1)));//括号里==*(a+1)  16
	printf("%zd\n", sizeof(*a));//a代表第一行一维数组的地址 所以*a是第一个一维数组大小 16
	printf("%zd\n", sizeof(a[3]));//因为sizeof不会真实去访问a[0] 所以不会越界 代表第四行的一维数组的地址 16
}
int main()
{
	//test1();
	//test2();
	//test3();
	//test4();
	//test5();
	//test6();
	//test7();
	test8();
	return 0;
}