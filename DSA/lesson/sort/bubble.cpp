#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void bubbleSort(vector<int> &a) {
    int n = a.size();

    for(int i=0; i<n-1; i++){
        bool check = false;
        for(int j=0; j<n-i-1; j++){
            if(a[j]>a[j+1]){
                check=true;
                swap(a[j], a[j+1]);
            }
        }
        if(!check){
            cout << i << ln;
            break;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    vector<int> a = {3, 4, 6, 1, 2, 3, 5, 8, 7, 9};
    bubbleSort(a);

    for(int i:a) {
        cout << i << ' ';
    }

    return 0;
}
