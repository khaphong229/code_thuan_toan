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

    int n;
    cin >> n;
    while (n--)
    {
        string s;
        cin >> s;

        int open = 0;
        int close = 0;

        for (char c : s)
        {
            if (c == '(')
            {
                open++;
            }
            else
            {
                if (open > 0)
                {
                    open--;
                }
                else
                {
                    close++;
                }
            }
        }
        int res = (open + 1) / 2 + (close + 1) / 2;
        cout << res << ln;
    }

    return 0;
}
