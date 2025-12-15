#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, k;
int a[1000];
int minPos;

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
		// Đã sinh hết, return thay vì break
		return;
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
		// Đã sinh hết, return thay vì break
		return;
	}
	else
	{
		a[i]++; // Tăng phần tử tại vị trí i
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
		// Đã sinh hết, return thay vì break
		return;
	}
	else
	{
		int j = n;
		while (a[i] > a[j])
			j--;
		swap(a[i], a[j]); // Sửa thứ tự swap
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
			if (a[j] > a[j + 1]) // Sửa điều kiện so sánh
			{
				swap(a[j], a[j + 1]); // Sửa chỉ số swap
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
		int val = a[i]; // Sửa: val = a[i] thay vì a[j]
		while (j >= 0 && a[j] > val)
		{
			a[j + 1] = a[j];
			j--;
		}
		a[j + 1] = val; // Sửa: a[j + 1] thay vì a[k + 1]
	}
}

void merge(int a[], int l, int m, int r)
{
	vector<int> x(a + l, a + m + 1);	 // Sửa phạm vi
	vector<int> y(a + m + 1, a + r + 1); // Sửa phạm vi
	int i = 0, j = 0, k = l;			 // Khai báo đầy đủ biến

	while (i < x.size() && j < y.size())
	{
		if (x[i] <= y[j])
		{
			a[k++] = x[i++]; // Sửa logic gán
		}
		else
		{
			a[k++] = y[j++]; // Sửa logic gán
		}
	}

	while (i < x.size())
	{
		a[k++] = x[i++]; // Sửa logic
	}
	while (j < y.size())
	{
		a[k++] = y[j++]; // Sửa logic
	}
}

void merge_sort(int a[], int l, int r)
{
	if (l >= r)
		return;
	int m = (l + r) / 2;
	merge_sort(a, l, m);
	merge_sort(a, m + 1, r);
	merge(a, l, m, r); // Sửa thứ tự tham số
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
		if (ll <= rr) // Sửa điều kiện
		{
			swap(a[ll], a[rr]);
			ll++;
			rr--; // Sửa: rr-- thay vì r--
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
	quickSort(a, l, x - 1); // Sửa tham số
	quickSort(a, x, r);		// Sửa tham số
}

int main()
{
	return 0;
}
