#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//结构体成员访问操作符
//学生类型
struct Student
{
	//成员变量
	char name[20];
	int age;
}s4, s5, s6;//分号是必须要写的  定义的全局变量
//后续不用像下面s3那样给它赋值 可直接通过 名称.name=   名称.age=    进行赋值
//name是个数组，就像给字符数组赋值一样赋值就行  例如：s4.name="abcd"

struct Student s3 = { "李佳", 18 };//全局变量

int main()
{
	struct Student s1 = { "李华", 22 };//局部变量
	struct Student s2 = { "李明", 22 };//局部变量
	printf("%d\n", s1.age);
	printf("%s\n", s3.name);
	printf("\n");
	return 0;
}