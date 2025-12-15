#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int n;

void bubbleSort(vector<int> &a) {
    int m=a.size();
    for(int i=0; i<m-1; i++){
        bool check=false;
        for(int j=0; j<m-i-1; j++){
            if(a[j]>a[j+1]){
                check=true;
                swap(a[j], a[j+1]);
            }
        }
        if(!check) break;
        cout << "Buoc " << i+1 << ": ";
        for(int i : a) {
            cout << i << ' ';
        }
        cout << ln;
    }
    
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++) {
        cin >> a[i];
    }
    bubbleSort(a);

    return 0;
}
