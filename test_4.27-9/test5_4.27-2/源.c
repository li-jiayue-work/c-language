#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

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
	struct S s = { {1,2,3,4,5,6,7,8,9,10},10, 'w'};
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