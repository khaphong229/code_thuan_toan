#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n, k;
int a[N];

string solve(int k){
    int l=1;
    int r=n;
    while(l<=r){
        int mid = (l + r) / 2;
        if(a[mid] == k){
            return to_string(mid);
        }else if(a[mid] < k){
            l = mid + 1;
        }else{
            r = mid - 1;
        }
    }
    return "NO";
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while(t--){
        cin >> n >> k;
        for(int i=1; i<=n; i++){
            cin >> a[i];
        }
        cout << solve(k) << ln;
    }

    return 0;
}
