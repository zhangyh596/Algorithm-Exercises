#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> in_degree(n + 1, 0);    // 记住当前每门课还被几门课卡着
    vector<vector<int>> adj(n + 1);     // 记住记学完某门课，能帮哪些课减 1
    vector<bool> learned(n + 1, false); // 记住每门课是已学还是未学

    for (int i = 0; i < m; ++i)
    {
        int u, v;
        cin >> u >> v;
        in_degree[v]++;
        adj[u].push_back(v);
    }

    for (int step = 0; step < n; ++step)
    {
        int count = 0, cur = -1;
        for (int i = 1; i <= n; ++i)
        {
            if (!learned[i] && in_degree[i] == 0)
            {
                count++; // 统计每步可选课的数量
                cur = i; // 记下当前这门课的编号
            }
            if (count > 1)
            {
                cout << "NO\n";
                return 0;
            }
        }

        learned[cur] = true;
        for (int i = 0; i < adj[cur].size(); ++i)
        {
            in_degree[adj[cur][i]]--;
        }
    }
    cout << "YES\n";
    return 0;
}
