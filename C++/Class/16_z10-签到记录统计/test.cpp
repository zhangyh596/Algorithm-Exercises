#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;

    unordered_map<string, int> cnt;
    string s;
    for (int i = 0; i < n; ++i)
    {
        cin >> s;
        cnt[s]++;
    }

    for (int i = 0; i < q; ++i)
    {
        cin >> s;
        if (cnt.count(s))
        {
            cout << cnt[s] << endl;
        }
        else
        {
            cout << "0" << endl;
        }
    }
    return 0;
}
