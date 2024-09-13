#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//#和##运算符

//#运算符执行的操作可以理解为字符串化
#define PRINT(format, n) printf("the value of "#n"is "format"\n", n)

void test1()
{
	int a = 10;
	PRINT("%d", a);
	float f = 5.5f;
	PRINT("%f", f);
}

//##运算符--把位于它两边的符号合成一个符号 被称为记号粘合 示例如下
//生成函数的模版
#define GENERIC_MAX(type)\
type type##_max(type x, type y)\
{\
	return x>y?x:y;\
}

//使用上面的模版定义函数 注意不要加分号
GENERIC_MAX(int)//int_max函数
GENERIC_MAX(float)//float_max函数
void test2()
{
	printf("%d\n", int_max(5, 9));
	printf("%f\n", float_max(5.0, 9.0));
}

int main()
{
	//test1();
	test2();
	return 0;
}