#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//memcmp
//int memcmp(const void* ptr1, const void* ptr2, size_t num)
//±È½ÏÄÚ´æ¿é
int main()
{
	char buffer1[] = "aaaaabbbb";
	char buffer2[] = "aaaaacccc";
	int ret = memcmp(buffer1, buffer2, 5);
	printf("%d\n", ret);
	return 0;
}