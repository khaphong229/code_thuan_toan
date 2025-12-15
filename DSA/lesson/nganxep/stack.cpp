#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

string s;

bool check(stack<char> &st)
{
    for (char x : s)
    {
        if (x == '(' || x == '[' || x == '{')
        {
            st.push(x);
        }
        else
        {
            if (st.empty())
            {
                return false;
            }
            else
            {
                if (x == ')' && st.top() == '(' || x == ']' && st.top() == '[' || x == '}' && st.top() == '{')
                {
                    st.pop();
                }
                else
                {
                    return false;
                }
            }
        }
    }
    return st.empty();
}

int main()
{
    cin >> s;
    stack<char> st;
    cout << check(st);
    return 0;
}
