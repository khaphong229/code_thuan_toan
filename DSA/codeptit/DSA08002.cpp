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
    queue<int> q;
    while (t--)
    {
        string cmd;
        cin >> cmd;

        if (cmd == "PUSH")
        {
            int x;
            cin >> x;
            q.push(x);
        }
        else if (cmd == "POP")
        {
            if (!q.empty())
            {
                q.pop();
            }
        }
        else if (cmd == "PRINTFRONT")
        {
            if (q.empty())
            {
                cout << "NONE" << ln;
            }
            else
            {
                cout << q.front() << ln;
            }
        }
    }

    return 0;
}
