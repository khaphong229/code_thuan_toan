#include <bits/stdc++.h>
using namespace std;
#define ln '\n'

bool isValidDate(int day, int month, int year)
{
    if (month < 1 || month > 12)
        return false;
    if (day < 1)
        return false;

    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)))
    {
        return day <= 29;
    }

    return day <= daysInMonth[month];
}

bool isPalindrome(string s)
{
    string reversed = s;
    reverse(reversed.begin(), reversed.end());
    return s == reversed;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    vector<string> result;

    vector<string> years = {"2000", "2002", "2020", "2022", "2200", "2202", "2220", "2222"};
    vector<string> months = {"02"};
    vector<string> days = {"02", "20", "22"};

    for (string year : years)
    {
        for (string month : months)
        {
            for (string day : days)
            {
                int d = stoi(day);
                int m = stoi(month);
                int y = stoi(year);

                // Kiểm tra ngày hợp lệ
                if (!isValidDate(d, m, y))
                    continue;

                // Kiểm tra palindrome
                string dateNum = day + month + year;
                if (isPalindrome(dateNum))
                {
                    result.push_back(day + "/" + month + "/" + year);
                }
            }
        }
    }

    sort(result.begin(), result.end());

    for (string date : result)
    {
        cout << date << ln;
    }

    return 0;
}
