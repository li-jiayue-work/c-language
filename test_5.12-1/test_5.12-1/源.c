#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void Print5(char* arr[], int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%s ", arr[i]);
	}
	printf("\n");
}
int cmp_char(const void* p1, const void* p2)
{
	return strcmp((char*)p1, (char*)p2);
}
void test5()
{
	char* arr[5] = { "aaaaa", "aaaab", "aaabb", "aabbb", "abbbb" };
	int sz = sizeof(arr) / sizeof(arr[0]);
	qsort(arr, sz, sizeof(arr[0]), cmp_char);
	Print5(arr, sz);
}
int main()
{
	test5();
	return 0;
}