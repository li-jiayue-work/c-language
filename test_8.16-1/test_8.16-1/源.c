#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>


int main() {
	int a[5] = { 9,6,5,4,1 };
	int length = sizeof(a) / sizeof(int);

	printf("原来的数组为：");
	for (int i = 0; i < length; i++) {
		printf("%-4d", a[i]);
	}
	printf("\n");

	// 逆序
	int temp;
	for (int i = 0; i < length / 2; i++) {
		temp = a[i];
		a[i] = a[length - 1 - i];
		a[length - 1 - i] = temp;
	}

	printf("之后的数组为：");
	for (int i = 0; i < length; i++) {
		printf("%-4d", a[i]);
	}

	return 0;
}
