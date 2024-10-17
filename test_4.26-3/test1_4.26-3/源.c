#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//交换两个变量(传址调用 法4)
void Swap(int* pa, int* pb)
{//当实参传递给形参时，形参是实参的一份临时拷贝，对形参的修改不会影响实参
	//因此引入了传址调用 可让函数与主调函数之间建立真正的联系
	int z = 0;
	z = *pa;
	*pa = *pb;
	*pb = z;
}
int main()
{
	int a = 0;
	int b = 0;
	int tmp = 0;
	printf("请输入a和b：");
	while (scanf("%d %d", &a, &b) != EOF)
	{
		printf("交换前a=%d b=%d\n", a, b);
		Swap(&a, &b);//传址调用
		printf("交换后a=%d b=%d\n\n", a, b);
		printf("请输入a和b：");
	}
	return 0;
}