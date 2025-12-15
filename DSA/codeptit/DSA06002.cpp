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
        cin >> n >> k;
        vector<pair<int, int>> v;
        for(int i=0; i<n; i++){
            cin >> a[i];
            v.push_back({abs(k-a[i]), a[i]});
        }
        stable_sort(v.begin(), v.end(), [](const pair<int,int>& x, const pair<int,int>& y){
            return x.first < y.first;
        });
        for(auto &p: v){
            cout << p.second << " ";
        }
        cout << ln;
    }

    return 0;
}
