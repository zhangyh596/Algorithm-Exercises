#include <iostream>
#include <vector>
using namespace std;

bool hasCycle(int u, const vector<vector<int>> &g, vector<int> &state)
{
    state[u] = 1; // 标记当前节点已经走过
    for (int v : g[u])
    {
        if (state[v] == 1)
        {
            return true;
        }
        if (state[v] == 0)
        {
            if (hasCycle(v, g, state))
            {
                return true;
            }
        }
    }
    state[u] = 2; // 标记当前节点的所有路径已经走完
    return false;
}

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n + 1); // 标记当前节点可以到达的节点

    // 建图
    for (int i = 0; i < m; ++i)
    {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
    }

    vector<int> state(n + 1, 0); // 初始化标记所有节点均未走过
    for (int i = 1; i <= n; ++i)
    {
        if (hasCycle(i, g, state))
        {
            cout << "0" << endl;
            return 0;
        }
    }
    cout << "1" << endl;
    return 0;
}
