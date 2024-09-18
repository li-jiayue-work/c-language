#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <ctype.h>

//for—≠ª∑øŒ∫Û¡∑œ∞
long fun(char s[])
{
	long n; int sign;
	for (; isspace(*s); s++);
	sign = (*s == '-') ? -1 : 1;
	if (*s == '+' || *s == '-')
	{
		s++;
	}
	for (n = 0; isdigit(*s); s++)
	{
		n = 10 * n + (*s - '0');
	}
	return sign * n;
}

int main()
{
	char s[] = "-26a3";
	printf("%d\n ", fun(s));
	return 0;
}
