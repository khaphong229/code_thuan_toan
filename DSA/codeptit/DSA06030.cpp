#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int t, n;
vector<string> s;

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
        string ss;
        for(int i : a) {
            ss += to_string(i) + ' ';
        }
        s.push_back("Buoc " + to_string(i+1) + ": " + ss);
    }

    reverse(s.begin(), s.end());
    for(string i : s) {
        cout << i << ln;
    }
    s.clear();
    
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> t;
    while(t--){
        cin >> n;
        vector<int> a(n);
        for(int i=0; i<n; i++) {
            cin >> a[i];
        }
        bubbleSort(a);
    }

    return 0;
}
