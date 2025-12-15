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
        int n;
        cin >> n;
        queue<int> q;
        for (int i = 0; i < n; i++)
        {
            int cmd;
            cin >> cmd;
            switch (cmd)
            {
            case 1:
                cout << q.size() << ln;
                break;
            case 2:
                if (q.empty())
                {
                    cout << "YES" << ln;
                }
                else
                {
                    cout << "NO" << ln;
                }
                break;

            case 3:
                int val;
                cin >> val;
                q.push(val);
                break;

            case 4:
                if (!q.empty())
                {
                    q.pop();
                }
                break;
            case 5:
                if (!q.empty())
                {
                    cout << q.front() << ln;
                }
                else
                {
                    cout << -1 << ln;
                }
                break;
            case 6:
                if (!q.empty())
                {
                    cout << q.back() << ln;
                }
                else
                {
                    cout << -1 << ln;
                }
                break;
            default:
                break;
            }
        }
    }
}
