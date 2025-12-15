#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

int n;
int a[105];
vector<string> ans;

void printStep(int step, int len)
{
    string res = "";
    res += "Buoc ";
    res += to_string(step);
    res += ": ";
    for (int i = 0; i < len; i++)
    {
        res += to_string(a[i]);
        if (i != len - 1)
            res += " ";
    }
    ans.push_back(res);
}

void insertionSort()
{
    printStep(0, 1);

    for (int i = 1; i < n; i++)
    {
        int key = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;

        printStep(i, i + 1);
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    insertionSort();
    for (int i = ans.size() - 1; i >= 0; i--)
    {
        cout << ans[i] << ln;
    }

    return 0;
}
