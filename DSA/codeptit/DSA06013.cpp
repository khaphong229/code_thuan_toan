#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n, k;
int a[N];

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while(t--){
        int cnt=0;
        cin >> n >> k;
        for(int i=0; i<n; i++){
            cin >> a[i];
            if(a[i] == k) cnt++;
        }
        if(cnt == 0){
            cout << -1 << ln;
        }else{
            cout << cnt << ln;
        }
    }

    return 0;
}
