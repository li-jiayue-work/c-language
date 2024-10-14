#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//Çó1£¡+2£¡+3£¡+¡¤¡¤¡¤+n!
int main()
{
	int n = 0;
	int i = 1;
	int a = 1;
	int s = 0;
	scanf("%d", &n);
	for (i = 1; i <= n; i++)
	{
		a *= i;//i£¡
		s += a;
	}
	printf("%d\n", s);

	return 0;
}