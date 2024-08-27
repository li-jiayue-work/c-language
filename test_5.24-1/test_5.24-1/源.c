#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <float.h>

//浮点数在内存中的存储

void test1()
{//整数和浮点数在内存中的存储方式是有区别的
	int n = 9;
	float* pFloat = (float*)&n;
	printf("n的值为：%d\n", n);//9
	printf("*pFloat的值为：%f\n", *pFloat);//0.000000

	*pFloat = 9.0;
	printf("n的值为：%d\n", n);//1091567616
	printf("*pFloat的值为：%f\n", *pFloat);//9.000000 
}

int main()
{
	test1();
	
	return 0;
}