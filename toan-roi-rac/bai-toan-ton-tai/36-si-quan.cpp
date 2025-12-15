#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

char res[100][100][2];

bool check(int row, int col, char c1, char c2, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (i != col)
        {
            for (int j = 0; j < 2; j++)
            {
                if (res[row][i][0] == c1 || res[row][i][1] == c2)
                {
                    return false;
                }
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (i != row)
        {
            for (int j = 0; j < 2; j++)
            {
                if (res[i][col][0] == c1 || res[i][col][1] == c2)
                {
                    return false;
                }
            }
        }
    }
    return true;
}

void out(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << res[i][j][0] << res[i][j][1] << " ";
        }
        cout << ln;
    }
    cout << ln;
}

bool ok = false;
int amount = 1;
int maxSolve = 1;

void solve(int row, int col, int n)
{
    if (amount > maxSolve)
    {
        return;
    }

    if (row >= n && amount == maxSolve)
    {
        amount++;
        out(n);
        return;
    }

    int nextRow = (col == n - 1) ? row + 1 : row;
    int nextCol = (col == n - 1) ? 0 : col + 1;

    for (int i = 0; i < n; i++)
    {
        char c1 = 'A' + i;
        for (int j = 0; j < n; j++)
        {
            char c2 = 'a' + j;
            if (check(row, col, c1, c2, n))
            {
                res[row][col][0] = c1;
                res[row][col][1] = c2;
                solve(nextRow, nextCol, n);
                res[row][col][0] = res[row][col][1] = '.';
            }
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t[] = {4, 5};
    for (auto value : t)
    {
        solve(0, 0, value);
        amount = 1;
    }

    return 0;
}
