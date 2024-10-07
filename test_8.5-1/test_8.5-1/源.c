#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//0-3所能组成的奇数个数

int main() 
{
    long sum = 4, s = 4;      //s是范围内奇数个数    sum=4是一位数时奇数个数
    int j;
    for (j = 2; j <= 8; j++)    // j代表位数
    {
        printf("%ld\n", sum);
        if (j <= 2)             //个位为1,3,5,7    
            s *= 3;            // 十位不能为0,7种情况
        else
            s *= 4;            //大于两位数就是八种情况
        sum += s;
    }             //s是一位，两位数...八位数时可以有多少个奇数    sum是s的和
    printf("sum=%ld", sum);
    return 0;
}

/*public static void main(String[] args) {
        //求0-7组成的奇数个数，不重复，如果可以重复，结果无数多个
        int count = 0;
        //一位数
        count = 4; //1,3,5,7 个位必须保证为奇数
        //两位数
        count += 6 * 4; //排列问题，个位从4个奇数中选一个，十位不能为0,不能与各位相同，还有6种选择
        //三位数
        count += 6 * 6 * 4; //同两位数
        //四位数
        count += 6 * 6 * 5 * 4;
        //五位数
        count += 6 * 6 * 5 * 4 * 4;
        //六位数
        count += 6 * 6 * 5 * 4 * 3 * 4;
        //七位数
        count += 6 * 6 * 5 * 4 * 3 * 2 * 4;
        //八位数
        count += 6 * 6 * 5 * 4 * 3 * 2 * 1 * 4;
        System.out.println("0-7所能组成的奇数个数："+count);
    }
*/