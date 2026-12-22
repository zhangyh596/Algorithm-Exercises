#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, m;
    while (cin >> n >> m)
    {
        vector<int> nums(n);
        long long max_val = 0, sum = 0;
        for (int i = 0; i < n; ++i)
        {
            cin >> nums[i];
            if (nums[i] > max_val)
            {
                max_val = nums[i];
            }
            sum += nums[i];
        }

        long long l = max_val;
        long long r = sum;
        while (l < r)
        {
            long long mid = l + (r - l) / 2;

            int parts = 1; // 统计总共分成了几个序列
            long long cur_sum = 0;
            for (int x : nums)
            {
                if (cur_sum + x > mid)
                {
                    parts++;
                    cur_sum = x; // 注意要把 cur_sum 置为 x
                }
                else
                {
                    cur_sum += x;
                }
            }

            if (parts <= m)
            {
                r = mid;
            }
            else
            {
                l = mid + 1;
            }
        }
        cout << l << endl;
    }
    return 0;
}
