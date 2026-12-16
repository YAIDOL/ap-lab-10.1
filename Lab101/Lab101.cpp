// Lab 10_1
// Погонюк Ілля
// Лабораторна робота № 10.1
// Послідовний пошук у масиві структур.
// Варіант 12

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Перелік задає п'ять можливих спеціальностей.
enum Specialty { CS = 1, IT, ME, PI, TE };

// Одна структура зберігає дані одного студента.
struct Student
{
    string surname;
    int course;
    Specialty specialty;
    int physics, math, info;
};

bool Read(Student a[], int n);
void Print(const Student a[], int n);
int CountGrade(const Student a[], int n, int grade);
int CountGood(const Student a[], int n);
void Results(int five, int four, int three, int good);

int main()
{
    int n;
    cout << "Number of students: ";
    if (!(cin >> n) || n < 1)
        return 1;

    Student* a = new Student[n]; // Виділяємо місце для n студентів.
    if (!Read(a, n))
    {
        cout << "Input error." << endl;
        delete[] a;
        return 1;
    }

    Print(a, n);
    int five = CountGrade(a, n, 5);
    int four = CountGrade(a, n, 4);
    int three = CountGrade(a, n, 3);
    int good = CountGood(a, n);
    Results(five, four, three, good);
    delete[] a; // Звільняємо пам'ять масиву.
    return 0;
}

bool Read(Student a[], int n)
{
    cout << "1 CS, 2 IT, 3 ME, 4 PI, 5 TE" << endl;
    cout << "Surname course specialty physics math informatics" << endl;
    for (int i = 0; i < n; i++)
    {
        int code;
        cout << "Student " << i + 1 << ": ";
        cin >> a[i].surname >> a[i].course >> code;
        cin >> a[i].physics >> a[i].math >> a[i].info;
        if (!cin || code < 1 || code > 5 || a[i].course < 1)
            return false;
        a[i].specialty = (Specialty)code; // Число стає значенням переліку.
    }
    return true;
}

void Print(const Student a[], int n)
{
    string names[] = {"", "CS", "IT", "ME", "PI", "TE"};
    cout << "\nStudents\n";
    cout << " No  Surname          Course   Spec   Physics   Math   Info\n";
    for (int i = 0; i < n; i++)
    {
        cout << right << setw(3) << i + 1 << "  ";
        cout << left << setw(16) << a[i].surname << right;
        cout << setw(7) << a[i].course << setw(7) << names[a[i].specialty];
        cout << setw(10) << a[i].physics << setw(7) << a[i].math;
        cout << setw(7) << a[i].info << endl;
    }
}

int CountGrade(const Student a[], int n, int grade)
{
    int k = 0;
    for (int i = 0; i < n; i++)
        if (a[i].physics == grade)
            k++;
    return k;
}

int CountGood(const Student a[], int n)
{
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        // Кожна з двох оцінок має бути четвіркою або п'ятіркою.
        bool p = a[i].physics == 4 || a[i].physics == 5;
        bool m = a[i].math == 4 || a[i].math == 5;
        if (p && m)
            k++;
    }
    return k;
}

void Results(int five, int four, int three, int good)
{
    cout << "Physics: 5 = " << five << ", 4 = " << four;
    cout << ", 3 = " << three << endl;
    cout << "Grades 4 or 5 in both subjects: " << good << endl;
}
