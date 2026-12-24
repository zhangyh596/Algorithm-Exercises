#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n, Q;
    while (cin >> n >> Q)
    {
        vector<int> items(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> items[i];
        }

        sort(items.begin(), items.end(), greater<int>());

        vector<int> bins; // 记录每个已打开箱子的剩余空间
        for (int x : items)
        {
            int idx = -1;
            int min = Q + 1;
            for (int i = 0; i < bins.size(); ++i)
            {
                if (bins[i] >= x && bins[i] < min)
                {
                    idx = i;
                    min = bins[i];
                }
            }

            if (idx != -1)
            {
                bins[idx] -= x;
            }
            else // 没找到合适的箱子，往 bins 里加一个新箱子
            {
                bins.push_back(Q - x);
            }
        }
        cout << bins.size() << endl;
    }
}
