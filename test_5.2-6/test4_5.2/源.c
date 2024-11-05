#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//字符串左旋
//实现一个函数，可以左旋字符串中的k个字符。
// 例如：ABCD左旋一个字符得到BCDA--前一个倒置 后面倒置>>全体倒置>>
       //ABCD左旋两个字符得到CDAB--前两个倒置 后面倒置>>全体倒置>>
void Reverse(char* arr, int i, int j)
{
	while (i < j)
	{
		char tmp = arr[i];
		arr[i] = arr[j];
		arr[j] = tmp;
		i++;
		j--;
	}
}
void Turn_left(char* arr, int k)
{
	size_t len = strlen(arr);
	int num = k % len;
	Reverse(arr, 0, num - 1);//将num前面的元素逆序
	Reverse(arr, num, len - 1);//将num后面的元素逆序
	Reverse(arr, 0, len - 1);//将全部元素逆序
}
int main()
{
	char arr[] = "ABCDEF";
	int k = 0;
	printf("请输入左旋个数：");
	scanf("%d", &k);
	Turn_left(arr, k);
	//整个数组地址是传不进去的，其实数组首元素和数组地址值是一样的只是类型不一样
	//把数组名传入函数，这个地址会赋值给形参，类型就变成了形参类型 因此arr前面不加& 不然实参与形参类型就不匹配了
	printf("%s\n", arr);
	return 0;
}