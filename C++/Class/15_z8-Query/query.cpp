#include <iostream>
#include "query.h"
#include <unordered_set>
using namespace std;

// // 暴力解法
// void query(string A[], int n, string B[], int m)
// {
//     for (int i = 0; i < m; ++i)
//     {
//         for (int j = 0; j < n; ++j)
//         {
//             if (B[i] == A[j])
//             {
//                 cout << B[i] << endl;
//                 break;
//             }
//         }
//     }
// }

void query(string A[], int n, string B[], int m)
{
    unordered_set<string> dict;

    for (int j = 0; j < n; ++j)
    {
        dict.insert(A[j]);
    }

    for (int i = 0; i < m; ++i)
    {
        if (dict.count(B[i]))
        {
            cout << B[i] << endl;
        }
    }
}
