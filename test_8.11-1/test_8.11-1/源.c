#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//有一对兔子，从出生第三个月之后，每个月生一对兔子，小兔子长到第三个月又生一对兔子，、
//假如兔子不死，求每个月兔子的数量是多少？一年之后是多少？

int main() 
{
	long f1, f2;
	int i;
	f1 = f2 = 1;
	for (i = 1; i <= 12; i++) {
		printf("%12d%12d", f1, f2);
		if (i % 2 == 0) printf("\n");
		f1 = f1 + f2;
		f2 = f1 + f2;
	}
	return 0;
}