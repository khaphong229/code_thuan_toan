#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

vector<string> s;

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

        string ss;
        for(int x : a) {
            ss += to_string(x) + ' ';
        }

        s.push_back("Buoc " + to_string(i+1) + ": " + ss);
    }
    for(int i=s.size()-1; i>=0; i--) {
        cout << s[i] << ln;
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
