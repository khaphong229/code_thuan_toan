#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n, k;
int a[N];

int binarySearch(int l, int r, int x){
    while(l<=r){
        int mid=(l+r)/2;
        if(a[mid]==x){
            return 1;
        }else if(a[mid]<x){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return -1; 

}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> t;
    while(t--){
        cin >> n >> k;
        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        cout << binarySearch(0, n-1, k) << ln;
    }


    return 0;
}
