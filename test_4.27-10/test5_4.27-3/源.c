#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//结构体实现位段

//位段声明 位指的是二进制位 
struct S1
{                                          //  放        剩
	int _a : 2;//先开辟4个字节也就是32个bit位 放2个 32-2=30
	int _b : 5;//                               5   30-5=25
	int _c : 10;//                              10  25-10=15
	int _d : 30;//要用30个bit位 但就剩15个了 不够 所以再开辟4个字节 放30个bit位剩2个bit位
	//所以总共开辟了8个字节的空间 sizeof(struct S1)==8
};
//结构体声明 
struct S2
{
	int _a;//一般情况下我们会在成员名之前加个下划线，表示它是个成员，这是一种编程习惯
	int _b;
	int _c;
	int _d;
};
void test1()
{
	printf("%zd\n", sizeof(struct S1));//8
	printf("%zd\n", sizeof(struct S2));//16
}





struct S3
{
	char a : 3;
	char b : 4;
	char c : 5;
	char d : 4;
	//假设空间从右向左使用，剩下空间不足以存放下一成员时空间浪费
			 //######## ######## ########
//则内存中顺序：   b  a        c        d
//需要开辟3个字节的空间
};
void test2()
{
	struct S3 s;
	printf("%zd\n", sizeof(struct S3));//3 
}





struct S4
{
	char a : 3;
	char b : 4;
	char c : 5;
	char d : 4;
	//假设空间从右向左使用，剩下空间不足以存放下一成员时空间浪费
	         //######## ######## ########
//则内存中顺序：   b  a        c        d
};
void test3()
{
	struct S4 s = { 0 };
	s.a = 10;//a只有3个bit位 且10的二进制是1010 所以只有010能放进去          
	s.b = 12;//b有4个bit位 且12的二进制是1100 所以1100正好能放进去        
	s.c = 3;//c有5个bit位 且3的二进制是11 所以里面放00011
	s.d = 4;//d有4个bit位 且4的二进制是100 所以里面放0100

	//s初始化了 使结构体内全放的0
	//00000000 00000000 00000000
    //    b  a        c        d
	// 1100010    00011     0100  把0补上如下：
	//01100010 00000011 00000100  四个二进制位换成一个十六进制位 所以内存中放的如下：
	// 6    2    0   3   0    4
	
	printf("%zd\n", sizeof(struct S4));//3
}



//位段使用的注意事项--不能对位段成员用&
struct S5
{
	char _a : 3;
	char _b : 4;
	char _c : 5;
	char _d : 4;
};
void test4()
{
	struct S5 s = { 0 };//初始化
	int d = 0;
	scanf("%d", &d);
	s._d = d;//可通过引入一个中间变量的形式给位段成员赋值
	printf("%d\n", s._d);//3 
}


int main()
{
	//test1();
	//test2();
	test3();
	return 0;
}