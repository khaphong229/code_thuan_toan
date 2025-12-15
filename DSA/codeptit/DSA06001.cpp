#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n, a[N];

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> t;
    while(t--){
        cin >> n;
        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        sort(a, a+n);
        for(int i=0; i<n/2;i++){
            cout << a[n-1-i] << " " << a[i] << " ";
        }
        if(n%2==1){
            cout << a[n/2] << ln;
        }else {
            cout << ln;
        }
    }

    return 0;
}
