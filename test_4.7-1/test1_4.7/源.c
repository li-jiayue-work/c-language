#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	int age = 0;  
	scanf("%d", &age);
	//输入一个年龄，如果年龄在18岁-36岁之间，输出青年
	//if (18<=age<=36)相当于if (（18<=age）<=36)
	// 若age>=18则为真，值为1,1<=36, 不管age大不大于36都会执行下面代码
	if (age >= 18 && age <= 36)
		printf("青年");

	return 0;
}   