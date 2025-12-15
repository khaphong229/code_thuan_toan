#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n;
int a[N];
vector<int> v[N];

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while(t--){
        for(int i=0; i<=2; i++) v[i].clear();
        
        cin >> n;
        for(int i=0; i<n; i++){
            cin >> a[i];
            v[a[i]].push_back(a[i]);
        }
        for(int i=0; i<=2; i++){
            for(auto x:v[i]){
                cout << x << ' ';
            }
        }
        cout << ln;
    }

    return 0;
}
