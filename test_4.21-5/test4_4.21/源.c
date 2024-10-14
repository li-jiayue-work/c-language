#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <math.h>

//计算求和

//求Sn = a + aa + aaa + aaaa + aaaaa的前5项之和，其中a是一个数字
// 例如：2 + 22 + 222 + 2222 + 22222

int main()
{
	int a = 0;
	int s = 0;
	int i = 0;
	printf("请输入一个一位数字：");
	scanf("%d", &a);
	for (i = 0; i < 5; i++)
	{
		s += (5-i) * a * pow(10, i);
	}
	//s = a + a*10+a + a*100+a*10+a + a*1000+a*100+a*10+a + a*10000+a*1000+a*100+a*10+a;
	
	printf("%d\n", s);
	return 0;
}