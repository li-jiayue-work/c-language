#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main1()
{
	int a = 20;
	//地址是十六进制的 所以20在地址中存的就是14 (20==4*(16^0)+1*(16^1))
	//int类型占4个字节 每个字节都有编号(地址)
	printf("%p\n", &a);//0x00A8FBED
	int* pa = &a;//此时pa就是个指针变量
    //*表示pa是指针变量 int表示pa指向的类型是int
	return 0;
}

int main2()
{
	int a = 20;
	int* pa = &a;//初始化
	//*是指针声明符，说明pa是指针变量

	*pa = 40;//赋值
	//*是解引用操作符，修改pa所指向的内存地址上的值，即把20改为40
	printf("%d\n", a);
	printf("%d\n", *pa);//*pa事实上就是a



	char* pc;//pc+1 等价于 pc+1*sizeof(char)
	         //pc+n 等价于 pc+n*sizeof(char)
	int* pa;//pa+1 等价于 pa+1*sizeof(int)
	        //pa+n 等价于 pa+n*sizeof(int)

	return 0;
}

