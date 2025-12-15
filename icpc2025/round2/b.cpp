#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> a, b;

int main() 
{
    cin >> n;
    for(int i=0; i<n; i++){
      int c;
      cin >> c;
      a.push_back(c);
    }
    
    for(int i=0; i<n; i++){
      b.push_back(a[i]);
      reverse(b.begin(), b.end());
    }
    
    for(int x: b){
      cout << x << " ";
    }
    
    return 0;
}
