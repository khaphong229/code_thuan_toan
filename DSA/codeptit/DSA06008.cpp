#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t, n, m;
    cin >> t;
    while (t--) {
        cin >> n >> m;
        vector<int> X(n), Y(m);
        for (int &x : X) cin >> x;
        for (int &y : Y) cin >> y;

        sort(Y.begin(), Y.end());
        int cntY[5] = {0};
        for (int y : Y) if (y < 5) cntY[y]++;

        ll res = 0;
        for (int x : X) {
            if (x == 0) continue;
            if (x == 1) {
                res += cntY[0];
                continue;
            }
            int idx = upper_bound(Y.begin(), Y.end(), x) - Y.begin();
            res += m - idx;
            res += cntY[0] + cntY[1];
            if (x == 2) res -= cntY[3] + cntY[4];
            if (x == 3) res += cntY[2];
        }
        cout << res << ln;
    }
    return 0;
}
