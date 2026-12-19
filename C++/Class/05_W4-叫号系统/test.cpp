#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main()
{
    int n;
    cin >> n;
    queue<string> q;
    for (int i = 0; i < n; ++i)
    {
        string op;
        cin >> op;
        if (op == "ARRIVE")
        {
            string name;
            cin >> name;
            q.push(name);
            cout << q.front() << endl;
        }
        else if (op == "CALL")
        {
            if (q.empty())
            {
                cout << "EMPTY" << endl;
            }
            else
            {
                q.pop();
                if (q.empty())
                {
                    cout << "EMPTY" << endl;
                }
                else
                {
                    cout << q.front() << endl;
                }
            }
        }
        else
        {
            if (q.empty())
            {
                cout << "EMPTY" << endl;
            }
            else
            {
                cout << q.front() << endl;
            }
        }
    }
    return 0;
}
