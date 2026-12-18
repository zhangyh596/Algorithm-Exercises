#include <iostream>
#include <stack>
#include <string>
using namespace std;

int priority(char op)
{
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    return 0; // 给 '(' 用的, 优先级最低
}

int main()
{
    string s;
    cin >> s;
    string res;
    stack<char> st;

    for (char ch : s)
    {
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            res += ch;
        }
        else if (ch == '(')
        {
            st.push(ch);
        }
        else if (ch == ')')
        {
            while (st.top() != '(')
            {
                res += st.top();
                st.pop();
            }
            st.pop(); // 弹出 '('
        }
        else
        {
            while (!st.empty() && priority(ch) <= priority(st.top()))
            {
                res += st.top();
                st.pop();
            }
            st.push(ch);
        }
    }
    while (!st.empty())
    {
        res += st.top();
        st.pop();
    }

    cout << res << endl;
    return 0;
}
