#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <Math.h> 

void NarcissisticNumber()
{
	for (int i = 0; i < 99999; i++)
	{
		//i = 153
		int count = 0;//位数
		int tmp = i;
		while (tmp != 0)
		{
			count++;
			tmp /= 10;
		}
		//tmp == 0  count == 3
		tmp = i;//153
		//求tmp的每一位
		int sum = 0;
		while (tmp != 0)
		{
			sum += pow(tmp % 10, count);
			tmp /= 10;//15
		}
		if (sum == i)
		{
			printf("%d ", i);
		}
	}
}
int main()
{
	NarcissisticNumber();
	printf("\n");
	return 0;
}