#include <iostream>
#include <stack>
#include <vector>
using namespace std;

// 暴力解法
// class Solution
// {
// public:
//     int largestRectangleArea(vector<int> &heights)
//     {
//         int largest = 0;
//         for (int i = 0; i < heights.size(); i++)
//         {
//             int left = i - 1;
//             while (left >= 0 && heights[left] >= heights[i])
//                 left--;

//             int right = i + 1;
//             while (right < heights.size() && heights[right] >= heights[i])
//                 right++;

//             int area = heights[i] * (right - left - 1);
//             if (area > largest)
//             {
//                 largest = area;
//             }
//         }
//         return largest;
//     }
// };

// 单调栈解法
class Solution
{
public:
    int largestRectangleArea(vector<int> &heights)
    {
        heights.push_back(0); // 确保最终可以清空栈
        stack<int> st;        // 用于存下标，右边下标的值一定大于等于左边下标的值
        int largest = 0;
        for (int i = 0; i < heights.size(); ++i)
        {
            while (!st.empty() && heights[i] < heights[st.top()]) // 说明此时右边下标的值小于左边下标的值
            {
                int index = st.top(); // 取出最顶上的下标
                st.pop();
                int width = 0;
                if (st.empty())
                {
                    width = i - (-1) - 1;
                }
                else
                {
                    width = i - st.top() - 1;
                }
                int area = heights[index] * width;
                if (area > largest)
                {
                    largest = area;
                }
            }
            st.push(i);
        }
        return largest;
    }
};

int main()
{
    return 0;
}