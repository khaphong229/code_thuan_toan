#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        string cmd;
        cin >> cmd;

        stack<char> st;
        bool check = true;

        for (char c : cmd)
        {
            if (c == '(' || c == '[' || c == '{')
            {
                st.push(c);
            }
            else
            {
                if (st.empty())
                {
                    check = false;
                    break;
                }

                char top = st.top();
                st.pop();

                if ((c == ')' && top != '(') ||
                    (c == ']' && top != '[') ||
                    (c == '}' && top != '{'))
                {
                    check = false;
                    break;
                }
            }
        }

        if (check && st.empty())
        {
            cout << "YES" << ln;
        }
        else
        {
            cout << "NO" << ln;
        }
    }
    return 0;
}
