#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//int main()
//{
//	char* pc;//pc+1 等价于 pc+1*sizeof(char)
//			 //pc+n 等价于 pc+n*sizeof(char)
//			 //pc-n 等价于 pc-n*sizeof(char)
//
//	int* pc;//pa+1 等价于 pa+1*sizeof(int)
//			//pa+n 等价于 pa+n*sizeof(int)
//			//pa-n 等价于 pa-n*sizeof(int)
//	return 0;
//}

#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//指针关系运算--遍历数组
int main1()
{
	int arr[] = { 1,2,3,4,5,6,7,9,10 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	int* p = &arr[0];
	while (p < &arr[sz])//指针之间比较大小
	{//arr[sz]实际上计算机是把它转化成*(arr+sz)再用的，中括号[]是个操作符
	 //所以arr[sz]==*(arr+sz)
	 //&arr[sz]==&*(arr+sz)==arr+sz,这里的&和*抵消了
	 //所以其实这个循环也可以写成 while(p<arr+sz)
	 //arr+sz也可以理解成 指针+整数--首元素地址就是指针+sz*sizeof(int)
	 //即跳过整个数组各个元素指向数组末尾那个位置，当p<那的地址时，就打印，实现了数组的遍历
		printf("%d ", *p);
		p++;
	}
	printf("\n");
	return 0;
}

//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//
//int Add(int a, int b)
//{
//	return a + b;
//}
//int main()
//{
//	//形参的名可写课不写，此处没写
//	int(*pf)(int, int) = &Add;//不写&也行，因为函数名就是地址
//	//此时int(*)(int, int)是函数指针类型
//	int ret = (*pf)(4, 5);
//	//int ret = pf(4,5);//函数事实上是直接通过地址调用的，所以*可写可不写,可以写成这种形式
//	printf("%d\n", ret);//9
//	return 0;
//}

//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//
//计算器的实现
//int Add(int x, int y)
//{
//	return x + y;
//}
//int Sub(int x, int y)
//{
//	return x - y;
//}
//int Mul(int x, int y)
//{
//	return x * y;
//}
//int Div(int x, int y)
//{
//	return x / y;
//}
//void menu()
//{
//	printf("**********************\n");
//	printf("******* 1.Add ********\n");
//	printf("******* 2.Sub ********\n");
//	printf("******* 3.Mul ********\n");
//	printf("******* 4.Div ********\n");
//	printf("**** 0.退出计算器 ****\n");
//	printf("**********************\n");
//}
//
//int main()
//{
//	int input = 0;
//	int ret = 0;
//	int x,y = 0;
//	函数指针数组--转移表
//	int (*pfArr[5])(int, int) = { 0, Add, Sub, Mul, Div };//注意[5]在括号里
//	                            0   1    2    3    4
//	这样要想再加操作符只需在函数指针数组中和菜单函数中加就行
//	do
//	{
//		menu();
//		printf("请输入：");
//		scanf("%d", &input);
//		if ((input >= 1) && (input <= 4))
//		{
//			printf("请输入两个操作数：");
//			scanf("%d %d", &x, &y);
//			ret = (*pfArr[input])(x, y);
//			ret = pfArr[input](x, y);//也可以不写* 因为函数名就是地址
//			printf("%d\n", ret);
//		}
//		else if (input == 0)
//		{
//			printf("退出计算器\n");
//		}
//		else
//		{
//			printf("选择错误，重新选择：");
//		}
//	} while (input);
//	return 0;
//}

//void test1()
//{
//	int a[3][2] = { (0, 1), (2, 3), (4, 5) };//注意里面是圆括号不是大括号所以一个括号算一个元素
//	括号里是逗号表达式 逗号表达式依次从左到右计算 整个表达式的结果取决于最后一个表达式的结果
//	因此a数组相当于int a[3][2] = { 1, 3, 5 };
//	int* p;
//	p = a[0];//第一个一维数组的数组名表示 第一个一维数组首元素的地址 即1的地址
//	printf("%d", p[0]);//p[0]==*(p+0)==*p 所以打印1
//}
//void test2()
//{
//	int aa[2][5] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
//	int* ptr1 = (int*)(&aa + 1);//&aa指整个二维数组的地址 +1表示跳过整个数组的大小的位置的地址
//	int* ptr2 = (int*)(*(aa + 1));//*(aa+1)==a[1]是第二个一维数组的数组名 所以表示第二行第一个元素的地址  
//	printf("%d,%d", *(ptr1 - 1), *(ptr2 - 1));//10  5
//}
//void test3()
//{
//	char* a[] = { "work","at","alibaba" };//指针数组 每个元素都是char*类型的指针
//	char** pa = a;//数组名表示首元素地址 
//	pa++;
//	printf("%s\n", *pa);//at
//}
//int main()
//{
//	test1();
//	test2();
//	test3();
//}

//一维整型数组
void test1()
{
	int a[] = { 1,2,3,4 };
	printf("%zd\n", sizeof(a));//sizeof修饰数组名 代表整个数组的大小    16
	printf("%zd\n", sizeof(a + 0));//a为首元素地址 a+0是1的地址  指针(地址)占字节数永远是：  4/8
	printf("%zd\n", sizeof(*a));//*a表示首元素地址解引用--1  大小为： 4
	printf("%zd\n", sizeof(a + 1));//2的地址 4/8
	printf("%zd\n", sizeof(a[1]));//1的大小： 4
	printf("%zd\n", sizeof(&a));//整个数组的地址的大小： 4/8
}
//二维整型数组
void test2()
{
	int a[3][4] = { 0 };//可以看作3个一维数组
	printf("%zd\n", sizeof(a));//sizeof修饰数组名 表示整个二维数组大小 48
	printf("%zd\n", sizeof(a[0][0]));//第一行的首元素的大小 4
	printf("%zd\n", sizeof(a[0]));//第一行的一维数组的数组名被sizeof修饰代表其大小 16
	printf("%zd\n", sizeof(a[0] + 1));//第一行的一维数组的数组名没有被sizeof修饰 所以表示数组的首元素地址
									  //即第一行第一个元素的地址 +1表示第一行第二个元素的地址   4/8
}
int main()
{
	test1();
	test2();
}