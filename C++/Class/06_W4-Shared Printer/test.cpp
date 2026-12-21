#include <iostream>
#include <queue>
using namespace std;

struct Task
{
    int id;
    int pages;
};

int main()
{
    int n, k;
    cin >> n >> k;
    queue<Task> q;
    for (int i = 1; i <= n; ++i)
    {
        Task t;
        t.id = i;
        cin >> t.pages;
        q.push(t);
    }

    while (!q.empty())
    {
        Task cur = q.front();
        q.pop();

        if (cur.pages <= k)
        {
            cout << cur.id << " ";
        }
        else
        {
            cur.pages -= k;
            q.push(cur);
        }
    }
    return 0;
}
