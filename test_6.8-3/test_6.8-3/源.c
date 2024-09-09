#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//文件操作之剩余的顺序读写函数

// fgets  fputs
int main1()
{
	FILE* pf = fopen("test.txt", "w");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	fputs("gyfwecjh\n", pf);
	fputs("gyfwecjh\n", pf);

	fclose(pf);
	pf = NULL;
	return 0;
} 

int main2()
{
	FILE* pf = fopen("test.txt", "r");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	char arr[20] = "xxxxxxxxxxxxxxxxxxxx";
	fgets(arr, 10, pf);
	printf("%s\n", arr);//打印gyfwecjh 因为遇到\n就会认为已经结束 不会继续往后读 但默认读完后再末尾加个\0
	fclose(pf);
	pf = NULL;
	return 0;
} 
int main3()
{
	char arr[20] = { 0 };
	fgets(arr, 20, stdin);
	fputs(arr, stdout);
	return 0;
}


// fscanf  fprintf
int main4()
{
	char name[20] = "zhangsan";
	int age = 20;
	float score = 95.5f;
	//1.打开文件
	FILE* pf = fopen("test.txt", "w");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//2.写文件
	fprintf(pf, "%s %d %f", name, age, score);
	//printf("%s %d %f", name, age, score);
	//3.关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}
struct S
{
	char name[20];
	int age;
	float score;
};
int main5()
{
	struct S s = { "lisi", 18, 88.0f };
	//打开文件
	FILE* pf = fopen("test.txt", "w");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//写文件
	fprintf(pf, "%s %d %f", s.name, s.age, s.score);
	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}
int main6()
{
	struct S s = { "lisi", 18, 88.0f };
	FILE* pf = fopen("test.txt", "r");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//读文件
	//scanf("%s %d %f", s.name, &(s.age), &(s.score));//数组名就是地址，所以不用加&
	fscanf(pf, "%s %d %.1f", s.name, &(s.age), &(s.score));
	 
	printf("%s %d %.1f\n", s.name, s.age, s.score);//%.1f中的1是保留一位小数
	fclose(pf);
	pf = NULL;
	return 0;
}
int main7()
{
	struct S s = { "lisi", 18, 88.0f };
	FILE* pf = fopen("test.txt", "r");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	//读文件
	//从文件中读取信息，存放到s的各个成员中
	fscanf(pf, "%s %d %f", s.name, &(s.age), &(s.score));

	//打印在屏幕上
	fprintf(stdout, "%s %d %.1f", s.name, s.age, s.score);
	//stdout指标准输出流
	fclose(pf);
	pf = NULL;
	return 0;
}



// sscanf  sprintf
int main8()
{
	char arr[100] = { 0 };
	struct S s = { "wangwu", 23, 66.6f };
	//printf("%s %d %f", s.name, s.age, s.score);
	sprintf(arr, "%s %d %f", s.name, s.age, s.score);//sprintf是将格式化的数据写到字符串中,即arr中
	printf("%s\n", arr);//所以打印出来s的内容
	return 0;
}
int main9()
{
	char arr[100] = { 0 };
	struct S s = { "wangwu", 23, 66.6f };
	struct S tmp = { 0 };//临时变量
	sprintf(arr, "%s %d %f", s.name, s.age, s.score);//sprintf是将格式化的数据写到字符串中,即arr中
	//printf("%s\n", arr);//所以打印出来s的内容

	//从字符串arr中提取格式化的数据存放在tmp中
	sscanf(arr, "%s %d %f", tmp.name, &(tmp.age), &(tmp.score));
	printf("%s %d %f\n", tmp.name, tmp.age, tmp.score);
	
	return 0;
}



// fwrite
int main10()
{
	struct S s = { "cuihua", 25, 88.8f };
	//以二进制的形式写到文件中

	//打开文件
	FILE* pf = fopen("test.txt", "wb");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}

	//写文件
	fwrite(&s, sizeof(struct S), 1, pf);//写到

	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}

// fread
int main11()
{
	struct S s = { 0 };
	//以二进制的形式写到文件中

	//打开文件
	FILE* pf = fopen("test.txt", "rb");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}

	//读文件
	fread(&s, sizeof(struct S), 1, pf);//读取

	printf("%s %d %f\n", s.name, s.age, s.score);
	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}

