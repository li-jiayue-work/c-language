#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stddef.h>

//结构体成员访问操作符
//学生类型
struct Student
{
	//成员变量
	char name[20];
	int age;
}s4, s5, s6;//分号是必须要写的  定义的全局变量
//后续不用像下面s3那样给它赋值 可直接通过 名称.name=   名称.age=    进行赋值
//name是个数组，就像给字符数组赋值一样赋值就行  例如：s4.name="abcd"

struct Student s3 = { "李佳", 18 };//全局变量

int main()
{
	struct Student s1 = { "李华", 22 };//局部变量
	struct Student s2 = { "李明", 22 };//局部变量

	printf("%d\n", s1.age);
	printf("%s\n", s3.name);
	printf("\n");
	return 0;
}
 
 
///////////////////////////////////////////////////////////////////////////////
//结构体传参--要传结构体的地址

struct S//注意结构体声明应放在前面
{
	int arr[1000];
	int n;
	char ch;
};
void Print1(struct S tmp)
{
	int i = 0;
	for (i = 0; i < 10; i++)
	{//直接访问操作符进行打印
		printf("%d ", tmp.arr[i]);
	}
	printf("\n");
	printf("n = %d\n", tmp.n);
	printf("ch = %c\n", tmp.ch);
}
void Print2(struct S* ps)
{
	int i = 0;
	for (i = 0; i < 10; i++)
	{//间接访问操作符进行打印
		printf("%d ", ps->arr[i]);
	}
	printf("\n");
	printf("n = %d\n", ps->n);
	printf("ch = %c\n", ps->ch);
}
void test1()
{
	struct S s = { {1,2,3,4,5,6,7,8,9,10},10, 'w' };
	Print1(s);//传值调用
	printf("\n");
	Print2(&s);//传址调用
	//Print2函数相比Print1函数好些
	//原因：函数传参时，参数需要压栈，会有时间和空间上的系统开销，
	//      如果传递一个结构体对象的时候，结构体过大，参数压栈的系统开销比较大，所以会导致性能的下降
	//结论：结构体传参的时候，要传结构体的地址
}
int main()
{
	test1();
	return 0;
}

//////////////////////////////////////////////////////////////////////////////////////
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
	struct Book b2 = { .id = "CSL20240526", .book_name = "沉思录", .author = "玛克斯·奥勒留", .price = 25.85f };
	printf("%s %s %f %s\n", b1.book_name, b1.author, b1.price, b1.id);//浮点数在内存中存储时可能不会精确保存
	//因此浮点数在比较相等时不能直接简单的用==
	//可以设一个精确值 如果差值补超过这个值的话 可以认为两个数近似相等
//e.g. if(fabs(f-3.45)<0.000001)
	// {} 相等
	// else
	// {} 不相等
	printf("%s %s %f %s\n", b2.book_name, b2.author, b2.price, b2.id);
}
int main()
{
	test1();
	return 0;
}


//////////////////////////////////////////////////////////////////////
//结构体内存对齐
//结构体的成员在内存中存在对齐现象
//对⻬规则：
//1. 结构体的第⼀个成员对⻬到和结构体变量起始位置偏移量为0的地址处
//2. 其他成员变量要对⻬到某个数字（对⻬数）的整数倍的地址处。
//对⻬数 = 编译器默认的⼀个对⻬数 与 该成员变量⼤⼩的较⼩值
// ·VS 中默认的值为 8
// ·Linux中 gcc 没有默认对⻬数，对⻬数就是成员⾃⾝的⼤⼩
//3. 结构体总⼤⼩为最⼤对⻬数（结构体中每个成员变量都有⼀个对⻬数，所有对⻬数中最⼤的）的整数倍。
//4. 如果嵌套了结构体的情况，嵌套的结构体成员对⻬到自己的成员中最⼤对齐的整数倍处，
//   结构体的整体*/⼤⼩就是所有最⼤对⻬数（含嵌套结构体中成员的对⻬数）的整数倍
 
//前提：·offsetof(type,member) 计算结构体成员相较于结构体变量起始位置的偏移量 头文件是<stddef.h>
      //·偏移量是n的倍数 地址就是n的倍数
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

////////////////////////////////////////////////////////////////////////
//在设计结构体时，我们如何做到既满足对齐，又节省空间呢？
//答：让占用空间小的成员尽量集中在一起
//例如：
struct S1
{
	char c1;
	int i;
	char c2;
};
struct S2
{
	char c1;
	char c2;
	int i;
};
//S1和S2类型的成员一模一样，但是S1和S2所占空间的大小却不相同
void test1()
{
	printf("%zd\n", sizeof(struct S1));//12
	printf("%zd\n", sizeof(struct S2));//8
}
//若用S1的顺序 在给char c1开辟完1个字节时(因为偏移量是0 所以从0开始往后一个字节)
//随后开辟int i 偏移量得是对齐数的整数倍 此时的对齐数为4 所以偏移量是4 浪费3个字节 从4开始往后4个字节
//再开辟c2 偏移量是8(从8开始往后1个字节到9) 因为结构体的整体大小就是所有最大对齐数的整数倍 
//三个成员中最大对齐数是4 所以得再浪费3个空间到12才满足对齐  
//而S2因为第二个开辟的是char c2 最后开辟int i时只浪费2个空间就满足了对齐
 
int main()
{
	test1();
	return 0;
}
 
 
//////////////////////////////////////////////////////////////////////////
#pragma pack(1)//设置默认对齐数为1
#pragma pack()//取消设置默认对齐数，还原为默认
//对齐数一般设置成2的次方次
 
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


//////////////////////////////////////////////////////////////
struct student//学生类型
{
	char name[20];
	int age;
	float score;
};
struct student stu2 = { "lihua", 20, 70.0 };

struct Point
{
	int x;
	int y;
}; 
struct Node
{
	int data;
	struct Point p;
	struct Node* next;
}n1 = { 10, {4,5}, NULL }; //结构体嵌套初始化
struct Node n2 = { 20, {5, 6}, NULL };//结构体嵌套初始化
 


///////////////////////////////////////////////////////////////////////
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
	int _a;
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
	//		   ######## ######## ########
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
	//		   ######## ######## ########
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
	test1();
	test2();
	test3();
	return 0;
}

//////////////////////////////////////////////////////////////////////////////////
struct A//此时A就是位段 位指的是二进制位
{
	int _a : 2;//一般情况下我们会在成员名之前加个下划线，表示它是个成员，这是一种编程习惯
	int _b : 5;//int是8字节==最大32个bit位 冒号后的5指_b占5个bit位
};