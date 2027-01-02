#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = 1e9;

int main()
{
    int n, m;
    while (cin >> n >> m)
    {
        vector<vector<int>> g(n, vector<int>(n, INF)); // 存两点间的直接距离
        for (int i = 0; i < n; ++i)
        {
            g[i][i] = 0; // 自己到自己填为 0
        }

        for (int i = 0; i < m; ++i)
        {
            int a, b, x;
            cin >> a >> b >> x;
            g[a][b] = min(x, g[a][b]); // 防止 A 和 B 之间存在两条路
            g[b][a] = min(x, g[b][a]);
        }

        int s, t;
        cin >> s >> t;

        // Dijkstra
        vector<int> dist(n, INF);
        vector<bool> vis(n, false);
        dist[s] = 0;

        for (int i = 0; i < n; ++i)
        {
            int u = -1;
            for (int j = 0; j < n; ++j)
            {
                if (!vis[j] && (u == -1 || dist[j] < dist[u]))
                {
                    u = j;
                }
            }

            if (u == -1 || dist[u] == INF || u == t)
                break;

            vis[u] = true;
            for (int v = 0; v < n; ++v)
            {
                if (dist[u] + g[u][v] < dist[v])
                {
                    dist[v] = dist[u] + g[u][v];
                }
            }
        }

        if (dist[t] == INF)
        {
            cout << "-1" << endl;
        }
        else
        {
            cout << dist[t] << endl;
        }
    }
    return 0;
}
