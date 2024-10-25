#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stddef.h>

//结构体
struct Book
{
	char book_name[20];
	char author[20];
	float price;
	char id[19];
}b4, b5, b6;

void test1()
{
	struct Book b1 = { "源泉", "安·兰德", 92.2f, "YQ20240526" };//按顺序初始化

	//不按顺序初始化
	struct Book b2 = { .id="CSL20240526", .book_name="沉思录", .author="玛克斯·奥勒留", .price=25.85f};
	printf("%s %s %f %s\n", b1.book_name, b1.author, b1.price, b1.id);//浮点数在内存中存储时可能不会精确保存
	//因此浮点数在比较相等时不能直接简单的用==
	//可以设一个精确值 如果差值补超过这个值的话 可以认为两个数近似相等
//e.g. if(fabs(f-3.45)<0.000001)
	// {} 相等
	// else
	// {} 不相等
	printf("%s %s %f %s\n", b2.book_name, b2.author, b2.price, b2.id);
}



//结构体内存对齐
//结构体的成员在内存中存在对齐现象
// 对⻬规则：
//1. 结构体的第⼀个成员对⻬到和结构体变量起始位置偏移量为0的地址处
//2. 其他成员变量要对⻬到某个数字（对⻬数）的整数倍的地址处。
//对⻬数 = 编译器默认的⼀个对⻬数 与 该成员变量⼤⼩的较⼩值
// ·VS 中默认的值为 8
// ·Linux中 gcc 没有默认对⻬数，对⻬数就是成员⾃⾝的⼤⼩
//3. 结构体总⼤⼩为最⼤对⻬数（结构体中每个成员变量都有⼀个对⻬数，所有对⻬数中最⼤的）的整数倍。
//4. 如果嵌套了结构体的情况，嵌套的结构体成员对⻬到自己的成员中最⼤对齐的整数倍处，
//   结构体的整体⼤⼩就是所有最⼤对⻬数（含嵌套结构体中成员的对⻬数）的整数倍
// 
//前提：·offsetof(type,member) 计算结构体成员相较于结构体变量起始位置的偏移量 头文件是<stddef.h>
//      ·偏移量是n的倍数 地址就是n的倍数
struct S1
{             //   偏移量      类型大小
	char c1;//1      0(从0开始往后1个字节)
	char c2;//1      1(从1开始往后1个字节)
	int n;//4        4(从4开始往后4个字节)
};
struct S2
{             //  偏移量      类型大小
	char c1;//1     0(从0开始往后1个字节)
	int n;//4       4(从4开始往后4个字节)
	char c2;//1     8(因为结构体总大小得是最大对齐数的整数倍 所以再浪费3个字节)
};
struct S3
{             //   偏移量      类型大小
	double d;//8      0(从0开始往后8个字节)
	char c;//1        8(从8开始往后1个字节)
	int i;//4        12(偏移量得是对齐数的整数倍 所以是从12开始往后4个字节) 
	      //最后结构体总大小为16正好为最大对齐数8的整数倍
};
struct S4
{            //
	char c1;//1
	struct S3 s3;//16  对齐到嵌套结构体成员中最大对齐数的整数倍处 所以对齐到8的倍数处 偏移量1为8
	double d;//8     偏移量是24(偏移量得对齐数的整数倍 所以是从24开始往后8个字节) 加起来是32
	//因为结构体的整体⼤⼩是所有最⼤对⻬数(含嵌套结构体中成员的对⻬数)的整数倍 32符合条件 所以S4大小就为32
}; 
void test2()
{
	printf("%zd\n", sizeof(struct S1));//8
	printf("%zd\n", sizeof(struct S2));//12
	printf("%zd\n", sizeof(struct S3));//16
	printf("%zd\n", sizeof(struct S4));//32
}
void test3()
{
	struct S1 s1 = { 0 };
	printf("%zd\n", offsetof(struct S1, c1));//0
	printf("%zd\n", offsetof(struct S1, c2));//1
	printf("%zd\n\n", offsetof(struct S1, n));//4 

	printf("%zd\n", offsetof(struct S2, c1));//0
	printf("%zd\n", offsetof(struct S2, n));//4
	printf("%zd\n", offsetof(struct S2, c2));//8
}




//修改默认对齐数
#pragma pack(1)//设置默认对齐数为1
struct S5
{          //   对齐数
	char c1;//1    1
	int n;//4      1
	char c2;//1    1
};

#pragma pack()//取消设置的对齐数 还原为默认
//VS上默认对齐数是8
struct S6
{           //   对齐数
	char c1;//1    1
	int n;//4      4
	char c2;//1    1
};
void test4()
{
	printf("%zd\n", sizeof(struct S5));//6
	printf("%zd\n", sizeof(struct S6));//12
}





int main()
{
	//test1();
	//test2();
	//test3();
	test4();
	return 0;
}