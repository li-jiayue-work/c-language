#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <math.h>//pow的头文件

//打印水仙花数

//求出0～100000之间的所有“水仙花数”并输出
//水仙花数--指一个n位数，其各位数字的n次方之和恰好等于该数本身，如 : 153＝1 ^ 3＋5 ^ 3＋3 ^ 3，则153是一个“水仙花数”。

int main()
{
	int i = 0;
	int j = 0;
	int a = 0;
	int s = 0;
	int n = 0;
	printf("0 ");//0一定是水仙花数，就不判断了，直接打印，不然后面while(i)不好办
	for (i = 1; i <= 100000; i++)
	{
		s = 0;//初始化
		n = 0;//初始化
		j = i;//保存i的值
		while (i)
		{
			i = i / 10;//去掉一位数
			n++;//i的位数
		}
		i = j;//恢复i的值
		while (i)
		{
			a = i % 10;//尾数 没去掉一位数都取尾数进行n次方加和，这样就相当于各个位数的n次方加和了
			s += pow(a,n);
			i = i / 10;//去掉一位数
		}
		if (s == j)
		{
			printf("%d ", j);
		}
		i = j;//恢复i的值，让for循环在i的基础上++
	}
	printf("\n");

	return 0;
}																														