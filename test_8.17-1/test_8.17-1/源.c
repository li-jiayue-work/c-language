#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//¶þ·Ö²éÕÒ
int binary_search(int* arr, int k, int n)
{
    int low = 0;
    int high = n - 1;
    int mid;
    while (low <= high)
    {
        mid = (high + low) / 2;
        if (arr[mid] > k)
            high = mid - 1;
        else if (arr[mid] < k)
            low = mid + 1;
        else
            return mid;
    }
    return -1;
}
