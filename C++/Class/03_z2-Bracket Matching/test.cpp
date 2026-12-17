#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main()
{
    string s;
    while (getline(cin, s))
    {
        stack<char> st;
        bool ok = true;

        for (char c : s)
        {
            if (c == '(' || c == '[' || c == '{')
            {
                st.push(c);
            }
            else if (c == ')' || c == ']' || c == '}')
            {
                if (st.empty())
                {
                    ok = false;
                    break;
                }
                else
                {
                    char c2 = st.top();
                    if ((c2 == '(' && c == ')') || (c2 == '[' && c == ']') || (c2 == '{' && c == '}'))
                    {
                        st.pop();
                    }
                    else
                    {
                        ok = false;
                        break;
                    }
                }
            }
        }

        if (ok == true && st.empty())
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }
    return 0;
}
