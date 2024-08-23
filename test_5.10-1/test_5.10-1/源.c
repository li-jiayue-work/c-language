#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>//qsort的头文件
#include <string.h>//strcmp的头文件

//void qsort(void* base, //指向待排序数组的第一个元素的指针
//		   size_t num, //base指向数组中的元素个数
//		   size_t size,//base指向的数组中一个元素的大小  单位是字节
//		   int (*cmp)(const void*, const void*)//函数指针--传递函数的地址
//		   )



void Print1(int* arr, int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%d ", *(arr + i));
	}
	printf("\n");
}
//对返回值有要求
//a>b返回正数
//a=b返回0
//a<b返回负数
int cmp_int(const void*a, const void*b)
{
	//return *(int*)a - *(int*)b;//升序
	return *(int*)b - *(int*)a;//降序
}
void test1()
{
	int arr[] = { 3,1,5,11,2,0,13,7,9,21,17 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	Print1(arr, sz);
	qsort(arr, sz, sizeof(arr[0]), cmp_int);
	Print1(arr, sz);
}





void Print2(float* arr, int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%f ", *(arr + i));
	}
	printf("\n");
}
int cmp_float(const void* a, const void* b)
{
	//return *(float*)a - *(float*)b;//升序
	return *(float*)b - *(float*)a;//降序
}
void test2()
{
	float arr[5] = { 0 };
	printf("请输入你想排序的5个浮点数：");
	int sz = sizeof(arr) / sizeof(arr[0]);
	for (int i = 0; i < sz; i++)
	{
		scanf("%f", &arr[i]);
	}
	qsort(arr, sz, sizeof(arr[0]), cmp_float);
	Print2(arr, sz);
}





void Print3(char* arr, int sz)
{
	for (int i = 0; i < sz; i++)
	{
		printf("%c ", *(arr + i));
	}
	printf("\n");
}
//strcmp函数原形：int strcmp(const char*string1, const char*string2) 注意括号里参数是指针变量
int cmp_char(const void* a, const void* b)
{
	//return strcmp((char*)a, (char*)b);//升序
	return strcmp((char*)b, (char*)a);//降序
}
void test3()
{
	char arr[5] = { 0 };
	printf("请输入你想排序的5个字符：");
	int sz = sizeof(arr) / sizeof(arr[0]);
	for (int i = 0; i < sz; i++)//i是什么类型没有太大影响 它只影响循环次数
	{
		scanf("%c", arr+i);//注意输入的时候要连着输 不能有空格 除非要输入的字符包含空格 不然因为%c不会忽略空白字符 会把空格也读上
	}
	qsort(arr, sz, sizeof(arr[0]), cmp_char);
	Print3(arr, sz);
}





struct Student//声明一定要放在前面
{
	char name[20];
	int age;
	float score;
};
//void Print(struct Student* arr, int sz, char* x)
//{
//	if (strcmp(x, "name") == 0)
//	{
//		for (int i = 0; i < sz; i++)
//		{
//			printf("%s ", arr[i].name);
//		}
//		printf("\n");
//	}
//	else if (strcmp(x, "age") == 0)
//	{
//		for (int i = 0; i < sz; i++)
//		{
//			printf("%d ", arr[i].age);
//		}
//		printf("\n");
//	}
//	else
//	{
//		for (int i = 0; i < sz; i++)
//		{
//			printf("%f ", arr[i].score);
//		}
//		printf("\n");
//	}
//	
//}
void Print(struct Student* arr, int sz, char* x)
{
	printf("根据%s排序：", x);
	if (strcmp(x, "name") == 0)
	{
		for (int i = 0; i < sz; i++)
		{
			printf("{%s,%d,%f}  ", arr[i].name,arr[i].age, arr[i].score);
		}
		printf("\n");
	}
	else if (strcmp(x, "age") == 0)
	{
		for (int i = 0; i < sz; i++)
		{
			printf("{%s,%d,%f}  ", arr[i].name, arr[i].age, arr[i].score);
		}
		printf("\n");
	}
	else
	{
		for (int i = 0; i < sz; i++)
		{
			printf("{%s,%d,%f}  ", arr[i].name, arr[i].age, arr[i].score);
		}
		printf("\n");
	}		
}
//strcmp函数原形：int strcmp(const char*string1, const char*string2) 注意括号里参数是指针变量
int cmp_struct_name(const void* a, const void* b)
{
	//return strcmp(((struct Student*)a)->name, ((struct Student*)b)->name);//升序
	return strcmp(((struct Student*)b)->name, ((struct Student*)a)->name);//降序
	//结构体间接访问操作符：结构体指针->成员名
	//结构体直接访问操作符：结构体名.成员名
}
int cmp_struct_age(const void* a, const void* b)
{
	//return ((struct Student*)a)->age - ((struct Student*)b)->age;//升序
	return ((struct Student*)b)->age - ((struct Student*)a)->age;//降序
}
int cmp_struct_score(const void* a, const void* b)
{
	//return ((struct Student*)a)->score - ((struct Student*)b)->score;//升序
	return ((struct Student*)b)->score - ((struct Student*)a)->score;//降序
}
void test4()
{
	struct Student arr[] = {{"Bob", 20, 86.3},{"Mary", 19, 54.1},{"Lucy",18, 95.2}};
	int sz = sizeof(arr) / sizeof(arr[0]);
	qsort(arr, sz, sizeof(arr[0]), cmp_struct_name);
	Print(arr, sz, "name");
	qsort(arr, sz, sizeof(arr[0]), cmp_struct_age);
	Print(arr, sz, "age");
	qsort(arr, sz, sizeof(arr[0]), cmp_struct_score);
	Print(arr, sz, "score");
}

int main()
{
	//test1();//整形排序
	//test2();//浮点数排序
	//test3();//字符排序
	test4();//结构体排序
	return 0;
}