#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//联合体

struct S
{
	char c;
	int i;
};
union Un1
{
	char c;
	int i;
};
void test1()
{
	printf("%zd\n", sizeof(struct S));//8
	printf("%zd\n", sizeof(union Un1));//4
}

void test2()
{
	union Un1 un = { 0 };
	printf("%zd\n", sizeof(un));//4
	printf("%p\n", &un);//001EFB78
	printf("%p\n", &(un.c));//001EFB78
	printf("%p\n", &(un.i));//001EFB78
	//可以发现c和i共用一个空间 所以联合体也被称为共用体 联合体的大小至少是最大成员的大小 
	//因此c和i不能同时改
}


//联合体的大小至少是最大成员的大小
//当最大成员大小不是最大对齐数的整数倍时，就要对齐到最大对齐数的整数倍
union Un2
{//数组的对齐数是按它每个元素类型大小和默认对齐数相比 取小来算的
	             //最大成员的大小    对齐数  
	short arr[7];//      14             2
	int i;//              4             4
	//所以最大对齐数是4 且因为14不是4的整数倍 所以要对齐到4的整数倍 所以浪费2个字节 联合体的大小为16
};
void test3()
{
	printf("%d\n", sizeof(union Un2));//16
}


//制作一个包含图书、杯⼦、衬衫三种商品的礼品单,每⼀种商品都有：库存量、价格、商品类型和其类型相关的其他信息
//图书：书名、作者、⻚数
//杯⼦：设计
//衬衫：设计、可选颜⾊、可选尺⼨
// 
//法1：
struct gift_list
{
	//公共属性
	int stock_number;//库存量
	double price;//定价
	int item_type;//商品类型

	//特殊属性
	
	char title[20];//书名
	char author[20];//作者
	int num_pafes;//页数


	char design[30];//设计
	int colors;//颜色
	int sizes;//尺寸
};


//法2：用联合体可以很好的节省空间
struct gift_list
{
	//公共属性
	int stock_number;//库存量
	double price;//定价
	int item_type;//商品类型

	union
	{
		struct
		{
			char title[20];//书名
			char author[20];//作者
			int num_pafes;//页数
		}book;//图书
		struct
		{
			char design[30];//设计
		}mug;//杯子
		struct
		{
			char design[30];//设计
			int colors;//颜色
			int sizes;//尺寸
		}shirt;//衬衫
	}item;
};


int main()
{
	//test1();
	//test2();
	test3();
	return 0;
}