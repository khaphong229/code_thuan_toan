#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

bool solve(string cmd)
{
    stack<char> st;

    for (char c : cmd)
    {
        if (c == ')')
        {
            int cnt = 0;

            while (!st.empty() && st.top() != '(')
            {
                if (st.top() == '+' || st.top() == '-' ||
                    st.top() == '*' || st.top() == '/')
                {
                    cnt++;
                }
                st.pop();
            }

            if (!st.empty())
            {
                st.pop();
            }

            if (cnt == 0)
            {
                return true;
            }
        }
        else
        {
            st.push(c);
        }
    }
    return false;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    cin.ignore();
    while (t--)
    {
        string cmd;
        getline(cin, cmd);

        if (solve(cmd))
        {
            cout << "Yes" << ln;
        }
        else
        {
            cout << "No" << ln;
        }
    }

    return 0;
}
