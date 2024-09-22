#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

// 爱因斯坦阶梯问题 
//设有一阶梯, 每步跨2阶, 最后剩1阶; 每步跨3阶，最后剩2阶；每步跨5阶，最后剩4阶；
//            每步跨6阶，最后剩5阶；每步跨7阶，正好到阶梯顶。
//问满足条件的最少阶梯数是多少。

int main()
{
	int x;
	x = 7;
	while (!((x % 3 == 2) && (x % 5 == 4) && (x % 6 == 5)))
	{
		x += 7;
	}
	printf("%d\n", x);//119
	return 0;
}