#include <iostream>
using namespace std;

string s;

void sinhNhiPhan()
{
    int i = n;
    while (i >= 1 && a[i] == 1)
    {
        a[i] = 0;
        i--;
    }
    if (i == 0)
    {
        break;
    }
    else
    {
        a[i] = 1;
    }
}

void sinhToHop()
{
    int i = k;
    while (i >= 1 && a[i] == n - k + i)
    {
        i--;
    }
    if (i == 0)
    {
        break;
    }
    else
    {
        for (int j = i + 1; j <= k; j++)
        {
            a[j] = a[j - 1] + 1;
        }
    }
}

void sinhHoanVi()
{
    int i = n - 1;
    while (i >= 1 && a[i] > a[i + 1])
        i--;
    if (i == 0)
    {
        break;
    }
    else
    {
        int j = n;
        while (a[i] > a[j])
            j--;
        swap(a[j], a[i]);
        reverse(a + i + 1, a + n + 1);
    }
}

void bubbleSort()
{
    for (int i = 0; i < n - 1; i++)
    {
        bool check = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] < a[j + 1])
            {
                swap(a[j], a[i]);
                check = true;
            }
        }
        if (!check)
        {
            break;
        }
    }
}

void selectionSort()
{
    for (int i = 0; i < n; i++)
    {
        minPos = i;
        for (int j = i + 1; j < n; j++)
        {
            if (a[j] < a[minPos])
            {
                minPos = j;
            }
        }
        swap(a[i], a[minPos]);
    }
}

void insertionSort()
{
    for (int i = 1; i < n; i++)
    {
        int j = i - 1;
        int val = a[j];
        while (j >= 0 && a[j] > val)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[k + 1] = val;
    }
}

void merge(int a[], int l, int r, int m)
{
    vector<int> x(a + l + 1, a + m + 1);
    vector<int> y(a + m + 1, a + r + 1);
    int i = 0;
    j = 0;
    while (i < x.size() && j < y.size())
    {
        if (x[i] < y[j])
        {
            x[i++] = a[l++];
        }
        else
        {
            y[j++] = a[l++];
        }
    }
    if (i < x.size())
    {
        x[i++] = a[l++];
    }
    if (j < y.size())
    {
        y[j++] = a[l++];
    }
}

void merge_sort(int a[], int l, int r)
{
    if (l >= r)
        return;
    int m = (l + r) / 2;
    merge_sort(a, l, m);
    merge_sort(a, m + 1, r);
    merge(a, l, r, m);
}

int partition(int a[], int l, int r, int key)
{
    int ll = l;
    int rr = r;
    while (ll <= rr)
    {
        while (a[ll] < key)
            ll++;
        while (a[rr] > key)
            rr--;
        if (ll < rr)
        {
            swap(a[ll], a[rr]);
            ll++;
            r--;
        }
    }
    return ll;
}

void quickSort(int a[], int l, int r)
{
    if (l >= r)
        return;
    int m = (l + r) / 2;
    int key = a[m];
    int x = partition(a, l, r, key);
    quickSort(a, l, m - 1);
    quickSort(a, m, r);
}

int main()
{

    return 0;
}
