#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	printf("%5d\n", 123);//5为最小宽度不满则空格填充，默认右对齐
	printf("%-5d\n", 123);//若想改成左对齐，则%后加-号
	printf("%+5d\n", 123);//在%后加+，意为总是显示正负号
	printf("%.2f\n", 123.265);//限定小数位数:小数点后2位
	printf("%*.*f\n", 6,2,14.458);//最小宽度和小数位数这两个限定值都可以用*替代，通过printf()的参数传入
	char arr[] ="cjkesvbc";
	printf("%.5s\n",arr);//输出指定长度的字符串

	return 0;
}