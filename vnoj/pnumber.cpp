#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int a, b;
bool arr[N];
void sieve(){
    memset(arr, true, sizeof(arr));
    arr[0]=arr[1]=false;
    for(int i=2; i*i<=N; i++){
        if(arr[i]){
            for(int j=i*i; j<N; j+=i){
                arr[j]=false;
            }
        }
    }
}

// bool isPrime(int x) {
//     if (x < 2) return false;
//     for (int i = 2; i * i <= x; i++) {
//         if (x % i == 0) {
//             return false;
//         }
//     }
//     return true;
// }

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> a >> b;
    sieve();
    for (int x = a; x <= b; x++) {
        if (arr[x]) {
            cout << x << ln;
        }
    }
    return 0;
}