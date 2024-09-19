#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//·´×ª×Ö·û´®

int main()
{
	char n[10] = { 0 };
	scanf("%s", n);
	int a = strlen(n);
	char arr[1000] = {0};
	for (int i = 0; i < a; i++)
	{
		arr[i] = n[a - i-1];
	}
	printf("%s\n", arr);
	return 0;
}


