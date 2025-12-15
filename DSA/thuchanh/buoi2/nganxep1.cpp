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

    stack<int> st;

    string cmd;

    while (cin >> cmd)
    {
        if (cmd == "push")
        {
            int val;
            cin >> val;
            st.push(val);
        }
        else if (cmd == "pop")
        {
            if (!st.empty())
            {
                st.pop();
            }
        }
        else if (cmd == "show")
        {
            if (st.empty())
            {
                cout << "empty" << ln;
            }
            else
            {
                vector<int> tmp;
                stack<int> ans = st;

                while (!ans.empty())
                {
                    tmp.push_back(ans.top());
                    ans.pop();
                }

                for (int i = tmp.size() - 1; i >= 0; i--)
                {
                    cout << tmp[i];
                    if (i > 0)
                        cout << " ";
                }
                cout << ln;
            }
        }
    }

    return 0;
}
