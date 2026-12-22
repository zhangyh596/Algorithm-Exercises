#include <iostream>
#include "binSearch.h"
using namespace std;

int binSearch(const int s[], const int size, const int target)
{
    if (size <= 0)
        return -1;

    int left = 0, right = size - 1;
    while (left < right)
    {
        int mid = (left + right + 1) / 2;
        if (s[mid] > target)
        {
            right = mid - 1;
        }
        else
        {
            left = mid;
        }
    }
    if (s[left] == target)
    {
        return left;
    }
    else
    {
        return -1;
    }
}
