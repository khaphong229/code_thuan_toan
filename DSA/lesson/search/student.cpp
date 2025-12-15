#include <bits/stdc++.h>
using namespace std;
#define ln '\n'
typedef long long ll;
const int N = 2e5 + 5;
const int mod = 1e9 + 7;

class Student
{
private:
    string id;
    string name;
    float score;

public:
    Student(string id, string name, float score)
    {
        this->id = id;
        this->name = name;
        this->score = score;
    }
    string getId()
    {
        return id;
    }
    string getName()
    {
        return name;
    }
    float getScore()
    {
        return score;
    }
    void display()
    {
        cout << "Thông tin sinh viên: " << id << " " << name << " " << fixed << setprecision(2) << score << endl;
    }
};

class StudentManagement
{
private:
    vector<Student> students;

public:
    static bool compareStudentByScore(const Student &a, const Student &b)
    {
        return a.getScore() < b.getScore();
    }

    void addStudent(const Student &student)
    {
        students.push_back(student);
    }

    void linearSearch(float score)
    {
        for (const auto &student : students)
        {
            if (student.getScore() == score)
            {
                student.display();
                return;
            }
        }
        cout << "Không tìm thấy sinh viên có điểm: " << score << endl;
    }

    void binarySearch(float score)
    {
        sort(students.begin(), students.end(), [](const Student &a, const Student &b)
             { return a.getScore() < b.getScore(); });

        int l = 0,
            r = students.size() - 1;
        while (l <= r)
        {
            int m = (l + r) / 2;
            if (students[m].getScore() == score)
            {
                students[m].display();
                return;
            }
            else if (students[m].getScore() > score)
            {
                r = m - 1;
            }
            else
            {
                l = m + 1;
            }
        }
        cout << "Không tìm thấy sinh viên có điểm: " << score << endl;
    }

    void tenarySearch(float score)
    {
        sort(students.begin(), students.end(), compareStudentByScore);

        int l = 0, r = students.size() - 1;
        while (l <= r)
        {
            int mid1 = l + (r - l) / 3;
            int mid2 = r - (r - l) / 3;

            if (students[mid1].getScore() == score)
            {
                students[mid1].display();
                return;
            }
            if (students[mid2].getScore() == score)
            {
                students[mid2].display();
                return;
            }

            if (students[mid1].getScore() > score)
            {
                r = mid1 - 1;
            }
            else if (students[mid2].getScore() < score)
            {
                l = mid2 + 1;
            }
            else
            {
                l = mid1 + 1;
                r = mid2 - 1;
            }
        }
        cout << "Không tìm thấy sinh viên có điểm: " << score << endl;
    }
};

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cout << "Nhập số lượng sinh viên: ";
    cin >> n;
    cin.ignore();
    StudentManagement sm;
    for (int i = 0; i < n; i++)
    {
        string id, name;
        float score;
        cout << "Nhập thông tin sinh viên thứ " << i + 1 << " (id, name, score): ";
        getline(cin, id);
        getline(cin, name);
        cin >> score;
        cin.ignore();
        Student student(id, name, score);
        sm.addStudent(student);
    }

    float x;
    cout << "Nhập điểm cần tìm: ";
    cin >> x;
    cin.ignore();
    cout << "Kết quả tìm kiếm tuyến tính: " << endl;
    sm.linearSearch(x);
    cout << "Kết quả tìm kiếm nhị phân: " << endl;
    sm.binarySearch(x);
    cout << "Kết quả tìm kiếm tam phân: " << endl;
    sm.tenarySearch(x);

    return 0;
}
