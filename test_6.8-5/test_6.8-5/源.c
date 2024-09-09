#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//二进制文件的例子

enum { SIZE = 5 };

int main()
{
	//写文件
	double a[SIZE] = { 1.,2.,3.,4.,5. };//1.其实表示的是1.0
	FILE* fp = fopen("test.bin", "wb");//二进制模式写
	fwrite(a, sizeof * a, SIZE, fp);//sizeof *a表示一个元素的大小
	//是将a中的SIZE个 大小为sizeof*a 的数据写到fp指向的文件test.bin中 
	fclose(fp);

	//读文件
	double b[SIZE];
	fp = fopen("test.bin", "rb");//二进制模式读
	size_t ret_code = fread(b, sizeof * b, SIZE, fp);//fread函数成功读取几个就返回几
	if (ret_code == SIZE)
	{
		puts("Array read successfully, contents:");//puts是把字符串写入stdout
		for (int n = 0; n < SIZE; n++)//
		{
			printf("%f ", b[n]);
		}
		putchar('\n');
	}
	else
	{
		if (feof(fp))//feof是当文件读取结束时判断读取结束的原因是否是遇到文件尾结束
		{
			puts("Error reading test.bin: unexpectec end of file\n");
			printf("Error reading test.bin: unexpectec end of file\n");
		}
		else if (ferror(fp))
		{
			perror("Error reading test.bin");
		}
	}
	fclose(fp);
	
	return 0;
}

int main11()
{
	putchar('\n');//注意是单引号 不是双引号
	return 0;
}