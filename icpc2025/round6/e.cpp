#include <bits/stdc++.h>
using namespace std;
#define ln '\n'

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, cnt = 0;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];

    for(int i = 0; i < n; i++) {
        for(int j = i+1; j < n; j++) {
            for(int k = j+1; k < n; k++) {
                if(a[i] != a[j] && a[j] != a[k] && a[i] != a[k]) {
                    if(a[i] + a[j] > a[k] &&
                       a[i] + a[k] > a[j] &&
                       a[j] + a[k] > a[i]) {
                        cnt++;
                    }
                }
            }
        }
    }

    cout << cnt << ln;
    return 0;
}
