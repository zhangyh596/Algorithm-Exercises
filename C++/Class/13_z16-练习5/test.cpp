#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge
{
    int x, y, d;
};

bool cmp(const Edge &a, const Edge &b)
{
    return a.d > b.d;
}

int main()
{
    int t;
    cin >> t; // 测试用例个数
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<Edge> edges(m);
        for (int i = 0; i < m; ++i)
        {
            cin >> edges[i].x >> edges[i].y >> edges[i].d;
        }

        sort(edges.begin(), edges.end(), cmp);

        vector<int> group(n);
        for (int i = 0; i < n; ++i)
        {
            group[i] = i;
        }

        int sum = 0;
        for (auto e : edges)
        {
            int gx = group[e.x];
            int gy = group[e.y];
            if (gx != gy)
            {
                sum += e.d;
                for (int i = 0; i < n; i++)
                {
                    if (group[i] == gy)
                    {
                        group[i] = gx;
                    }
                }
            }
        }
        cout << sum << endl;
    }
    return 0;
}
