#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <math.h>       

#define PI 3.14159265

//acos
//double acos (double x);
//º∆À„∑¥”‡œ“

int main()
{
	double param, result;
	param = 0.5;
	result = acos(param) * 180.0 / PI;//acos(0.5)=¶–/3 
	printf("The arc cosine of %f is %f degrees.\n", param, result);
	return 0;
}
