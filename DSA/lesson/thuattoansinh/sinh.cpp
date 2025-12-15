#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

void sinhNhiPhan(string current, int n)
{
    if (current.length() == n)
    {
        cout << current << " ";
        return;
    }

    sinhNhiPhan(current + "0", n); // Thử bit 0
    sinhNhiPhan(current + "1", n); // Thử bit 1
}
// Gọi: sinhNhiPhan("", n);

void sinhToHop(vector<int> &current, int start, int n, int k)
{
    if (current.size() == k)
    {
        // In tổ hợp
        for (int x : current)
            cout << x << " ";
        cout << '\n';
        return;
    }

    for (int i = start; i <= n; i++)
    {
        current.push_back(i);            // Chọn
        sinhToHop(current, i + 1, n, k); // Đệ quy
        current.pop_back();              // Backtrack
    }
}
// Gọi: sinhToHop(current, 1, n, k);

void sinhHoanVi(vector<int> &arr, vector<int> &current, vector<bool> &used)
{
    if (current.size() == arr.size())
    {
        // In hoán vị
        for (int x : current)
            cout << x << " ";
        cout << '\n';
        return;
    }

    for (int i = 0; i < arr.size(); i++)
    {
        if (!used[i])
        {
            current.push_back(arr[i]);      // Chọn
            used[i] = true;                 // Đánh dấu
            sinhHoanVi(arr, current, used); // Đệ quy
            current.pop_back();             // Backtrack
            used[i] = false;                // Bỏ đánh dấu
        }
    }
}

void backtrack(State &current, Parameters params)
{
    // Base case
    if (isComplete(current))
    {
        processResult(current);
        return;
    }

    // Try all choices
    for (Choice choice : getAllChoices(params))
    {
        if (isValid(choice, current))
        {
            makeChoice(current, choice);   // Thực hiện
            backtrack(current, newParams); // Đệ quy
            undoChoice(current, choice);   // Backtrack
        }
    }
}

void solve(vector<int> &a, vector<int> &cur, vector<bool> &used, vector<vector<int>> &res)
{
    // Base case: hoàn thành hoán vị
    if (cur.size() == a.size())
    {
        res.push_back(cur);
        return;
    }

    // Try all unused elements
    for (int i = 0; i < a.size(); i++)
    {
        if (!used[i])
        {
            cur.push_back(a[i]);      // Make choice
            used[i] = true;           // Mark used
            solve(a, cur, used, res); // Recurse
            cur.pop_back();           // Undo choice
            used[i] = false;          // Unmark
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    return 0;
}
