#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    cin.ignore();

    while (t--)
    {
        string line;
        getline(cin, line);

        stack<string> st;
        stringstream ss(line);
        string word;

        while (ss >> word)
        {
            st.push(word);
        }

        bool first = true;
        while (!st.empty())
        {
            if (!first)
                cout << " ";
            cout << st.top();
            st.pop();
            first = false;
        }
        cout << ln;
    }

    return 0;
}
