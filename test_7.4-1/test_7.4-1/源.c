#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <time.h>

//time
//time_t time(time_t* timer);
//获取当前时间
//如果参数不是空指针，则返回值与存储在参数所指位置中的返回值相同。

//localtime
//struct tm* localtime(const time_t* timer);
//转换time_t到tm作为当地时间
//使用指向的值用表示相应时间的值填充结构，这些值表示为本地时区

//asctime
//char* asctime(const struct tm* timeptr);
//将 tm 结构体转换为字符串
//将 timeptr 指向的结构内容解释为日历时间，并将其转换为包含相应日期和时间的人类可读版本的C字符串。

int main()
{
	time_t rawtime;
	struct tm* timeinfo;
	time(&rawtime);//返回值与存储在参数所指位置中的返回值相同
	timeinfo = localtime(&rawtime);//把当前时间作为当地时间
	printf("Current local time and date: %s", asctime(timeinfo));
	return 0;
}