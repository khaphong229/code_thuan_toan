#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n, m;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while(t--){
        cin >> n >> m;
        vector<int> a(n), b(m);
        for(int &x: a) cin >> x;
        for(int &y: b) cin >> y;

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        vector<int> hop, giao;
        int i = 0, j = 0;
        while( i<n && j<m){
            if(a[i]<b[j]) hop.push_back(a[i++]);
            else if(a[i]>b[j]) hop.push_back(b[j++]);
            else {
                hop.push_back(a[i]);
                giao.push_back(a[i]);
                i++; j++;
            }
        }
        while(i<n) hop.push_back(a[i++]);
        while(j<m) hop.push_back(b[j++]);

        for(int &x: hop) cout<< x << ' ';
        cout << ln;
        for(int &x:giao) cout << x << ' ';
        cout << ln; 

    }

    return 0;
}
