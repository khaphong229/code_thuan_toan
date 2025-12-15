#include <bits/stdc++.h>
using namespace std;
#define FOR(a, b, i) for (int i = a; i <= b; i++)
#define FORR(b, a, i) for (int i = b; i >= a; i--)
#define ll long long
#define sp ios_base :: sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define mainCode int main()

int b[1005];
void Merge(int a[], int l1, int r1, int l2, int r2) {
    vector<int>tmp;
    int l = l1;
    int r = r2;

    while(l1 <= r1 && l2 <= r2) {
        if (a[l1] <= a[l2]) {
            tmp.push_back(a[l1]);
            l1++;
        }
        else {
            tmp.push_back(a[l2]);
            l2++;
        }
    }

    while(l1 <= r1) {
        tmp.push_back(a[l1]);
        ++l1;
    }
    while (l2 <= r2) 
    {
        tmp.push_back(a[l2]);
        ++l2;
    }

    FOR(0, tmp.size() - 1,i ) {
        cout << tmp[i] << ' ';
    }

    int k = 0;
    FOR(l ,r , i) {
        a[i] =  tmp[k];
        k++; 
    }
    
}

void MergeSort(int a[], int l, int r) {

    if (l == r) {
        return;
    }

    int m = (l + r) >> 1;
    
    MergeSort(a, l, m);
    MergeSort(a, m + 1, r);
    Merge(a, l , m , m + 1, r);
}

mainCode {
    sp;
    int a[105] = {1, 3, 5, 6 ,8, 2, 6, 1};
    int n = 8;
    MergeSort(a, 0, 7);

    FOR(0, n - 1, i) {
        cout << a[i] << ' ';
    }
}