#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//题目：两个乒乓球队进行比赛，各出三人。
//甲队为a, b, c三人，乙队为x, y, z三人。已抽签决定比赛名单。有人向队员打听比赛的名单。
//a说他不和x比，c说他不和x, z比，请编程序找出三队赛手的名单。
//分析：循环依次比较，两两比较，if 判断参赛队员是否重复及对战条件。

int main()
{
	char a, b, c; // a、b、c三个选手
	for (a = 'x'; a <= 'z'; a++) {
		for (b = 'x'; b <= 'z'; b++) {
			if (a != b) { //避免重复比赛
				for (c = 'x'; c <= 'z'; c++) {
					if (c != a && c != b) { //避免重复比赛
						if (a != 'x' && c != 'x' && c != 'z') { //所给条件
							printf("a - %c\n b - %c\n c - %c\n", a, b, c);
						}
					}
				}
			}
		}
	}
	return 0;
}
