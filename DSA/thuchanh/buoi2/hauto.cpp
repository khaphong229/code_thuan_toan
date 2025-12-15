#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int solve(string cmd)
{
    stack<int> st;

    for (char c : cmd)
    {
        if (isdigit(c))
        {
            st.push(c - '0');
        }
        else
        {
            int b = st.top();
            st.pop();
            int a = st.top();
            st.pop();

            int res;
            switch (c)
            {
            case '+':
                res = a + b;
                break;
            case '-':
                res = a - b;
                break;
            case '*':
                res = a * b;
                break;
            case '/':
                res = a / b;
                break;
            }

            st.push(res);
        }
    }
    return st.top();
}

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
        int res = solve(cmd);
        cout << res << ln;
    }

    return 0;
}
