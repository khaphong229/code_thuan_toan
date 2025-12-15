#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int a[N], c[N];
int toiuu[N], x[N];
int n, b;  
float fopt=INT_MIN;  
float cost=0, weight=0;

void Update_Kyluc() {
    if (cost>fopt) {
        fopt=cost; 
        for (int i=1; i<=n; i++) {
            toiuu[i]=x[i];
        }
    }
}

void Branch_And_Bound(int i) {
    int t=(b - weight)/a[i]; 
    for (int j=t; j>=0; j--) {
        x[i]=j; 
        weight=weight+a[i]*x[i];
        cost=cost+c[i]*x[i]; 

        if (i==n) {
            Update_Kyluc(); 
        } else if (cost+c[i+1]*(b-weight)/a[i+1]>fopt) {
            Branch_And_Bound(i + 1); 
        }
        weight=weight-a[i]*x[i];
        cost=cost-c[i]*x[i];
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> b;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> c[i];
    }
    Branch_And_Bound(1);
    cout << "Ket qua toi uu: " << fopt << endl;
    cout << "Phuong an toi uu: ";
    for (int i = 1; i <= n; i++) {
        cout << toiuu[i] << " ";
    }

    return 0;
}