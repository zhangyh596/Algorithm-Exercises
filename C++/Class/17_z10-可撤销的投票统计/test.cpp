#include <iostream>
#include <vector>
#include <stack>
#include <unordered_map>
#include <algorithm>
using namespace std;

bool cmp(const pair<string, int> &a, const pair<string, int> &b)
{
    if (a.second != b.second)
    {
        return a.second > b.second;
    }
    return a.first < b.first;
}

int main()
{
    int n;
    cin >> n;

    unordered_map<string, int> cnt;
    stack<string> st;
    for (int i = 0; i < n; ++i)
    {
        string op;
        string s;
        cin >> op;
        if (op == "VOTE")
        {
            cin >> s;
            st.push(s);
            cnt[s]++;
        }
        else if (op == "UNDO")
        {
            if (!st.empty())
            {
                s = st.top();
                st.pop();
                cnt[s]--;
            }
        }
        else
        {
            cin >> s;
            cout << cnt[s] << endl;
        }
    }
    vector<pair<string, int>> res;
    for (auto &p : cnt)
    {
        if (p.second > 0)
        {
            res.push_back(p);
        }
    }
    sort(res.begin(), res.end(), cmp);
    cout << "FINAL " << res.size() << endl;

    for (int i = 0; i < res.size(); ++i)
    {
        cout << res[i].first << " " << res[i].second << endl;
    }
    return 0;
}
