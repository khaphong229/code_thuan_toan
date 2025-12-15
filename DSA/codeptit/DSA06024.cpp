#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void selectionSort(vector<int> &a) {
    int m=a.size();
    for(int i=0; i<m-1; i++){
        int minPos = i;
        for(int j=i+1; j<m; j++){
            if(a[j] < a[minPos]){
                minPos = j;
            }
        }
        swap(a[minPos], a[i]);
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
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    selectionSort(a);

    return 0;
}
