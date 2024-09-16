#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//switch语句中的case后若无break 程序会继续向后执行，直到遇到break或全部执行完出程序
int main()
{
	char* s = "12134211";
	int v1 = 0, v2 = 0, v3 = 0, v4 = 0, k;
	for (k = 0; s[k]; k++)
	{
		switch (s[k])
		{
		default:v4++;
		case'1':v1++;
		case'3':v3++;
		case'2':v2++;
		}
	}
	printf("v1=%d, v2=%d, v3=%d, v4=%d\n", v1, v2, v3, v4);//v1=5, v2=8, v3=6, v4=1
	return 0;
}