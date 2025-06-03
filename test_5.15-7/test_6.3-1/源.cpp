#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
using namespace std; 

//验证回文串
//描述：
// 如果在将所有大写字符转换为小写字符、并移除所有非字母数字字符之后，短语正着读和反着读都一样。则可以认为该短语是一个 回文串 。
// 给你一个字符串s，如果它是回文串，返回true；否则返回false
//示例 1：
//输入: s = "A man, a plan, a canal: Panama"
//输出：true
//解释："amanaplanacanalpanama" 是回文串

class Solution 
{
public:
    bool isLetterOrNumber(char ch)//判断是否是字母或数字
    {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
	}
	bool isPalindrome(string s)//判断是否是回文串
    {
        int left = 0, right = s.size() - 1;
        while (left < right) 
        {
            //左指针向右移动
            while (left < right && !isLetterOrNumber(s[left])) 
            {
                left++;
            }
            //右指针向左移动
            while (left < right && !isLetterOrNumber(s[right])) 
            {
                right--;
            }
            //比较大小写字母或数字是否相等
			if (tolower(s[left]) != tolower(s[right])) // tolower函数将字符转换为小写 
            {
                return false;
            }
            left++;
            right--;
        }
        return true;
	}
};