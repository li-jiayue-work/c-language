#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//喝汽水，1瓶汽水1元，2个空瓶可以换一瓶汽水，给20元，可以喝多少汽水（编程实现）。
//法1：
//int main()
//{
//	int money = 0;//代表一共多少钱
//	int n = 0;//代表空瓶数
//	printf("请输入要用多少钱买汽水:");
//	scanf("%d", &money);
//	int m = money;//代表不换空瓶时，用所有的钱买汽水能买的瓶数
//	int s = m;//代表可以喝汽水的总数
//	while (m != 0||n != 0)
//	{ 
//		if ((m != 0) && (m % 2 == 0))
//		{
//			m = m / 2;//每两个空瓶换一瓶汽水
//			s += m;
//		}
//		else if (m % 2 != 0)
//		{
//			m = (m - 1) / 2;
//			s += m;
//			n++;
//		}
//		else if (n == 1 && m == 0)
//		{
//			break;
//		}
//		else
//		{
//			m = n;
//			n = 0;
//		}
//	}
//	printf("%d块钱能喝%d瓶汽水\n", money, s);
//	return 0;
//}

//法2：
int main()
{
	int money = 0;//代表一共多少钱
    printf("请输入要用多少钱买汽水:");
	scanf("%d", &money);
	int n = 0;//代表空瓶数
	int s = 0;//代表可以喝汽水的总数
	n = money;
	s = money;
	while (n >= 2)
	{
		s += n / 2;
		n = n / 2 + n % 2;
	}
	printf("%d块钱能喝%d瓶汽水\n", money, s);
	return 0;
}