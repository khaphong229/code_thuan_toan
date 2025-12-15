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

    int Q;
    cin >> Q;

    stack<int> st;

    while (Q--)
    {
        string command;
        cin >> command;

        if (command == "PUSH")
        {
            int x;
            cin >> x;
            st.push(x);
        }
        else if (command == "POP")
        {
            if (!st.empty())
            {
                st.pop();
            }
        }
        else if (command == "PRINT")
        {
            if (st.empty())
            {
                cout << "NONE" << ln;
            }
            else
            {
                cout << st.top() << ln;
            }
        }
    }

    return 0;
}
