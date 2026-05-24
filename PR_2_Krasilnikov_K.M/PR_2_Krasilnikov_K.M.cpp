
#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

bool validDate(int g, int m, int d) {
    if (m < 1 || m > 12 || d < 1) return false;
    int days;
    switch (m) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12: days = 31; break;
    case 4: case 6: case 9: case 11: days = 30; break;
    case 2: days = isLeapYear(g) ? 29 : 28; break;
    default: return false;
    }
    return d <= days;
}

// Задача 1
void task1(double a, double b, double c) {
    if ((a < b && b < c) || (c < b && b < a))
        cout << "b лежит между a и c" << endl;
    else
        cout << "b НЕ лежит между a и c" << endl;
}

// Задача 2
void task2(int x1, int x2, int x3, int x4) {
    int second;
    if (x1 > x2) {
        if (x1 > x3) {
            if (x1 > x4) {
                if (x2 > x3) second = (x2 > x4) ? x2 : x4;
                else second = (x3 > x4) ? x3 : x4;
            }
            else {
                if (x1 > x2) second = (x1 > x3) ? x1 : x3;
                else second = (x2 > x3) ? x2 : x3;
            }
        }
        else {
            if (x3 > x4) {
                if (x1 > x2) second = (x1 > x4) ? x1 : x4;
                else second = (x2 > x4) ? x2 : x4;
            }
            else {
                if (x1 > x2) second = (x1 > x3) ? x1 : x3;
                else second = (x2 > x3) ? x2 : x3;
            }
        }
    }
    else {
        if (x2 > x3) {
            if (x2 > x4) {
                if (x1 > x3) second = (x1 > x4) ? x1 : x4;
                else second = (x3 > x4) ? x3 : x4;
            }
            else {
                if (x2 > x1) second = (x2 > x3) ? x2 : x3;
                else second = (x1 > x3) ? x1 : x3;
            }
        }
        else {
            if (x3 > x4) {
                if (x1 > x2) second = (x1 > x4) ? x1 : x4;
                else second = (x2 > x4) ? x2 : x4;
            }
            else {
                if (x1 > x2) second = (x1 > x3) ? x1 : x3;
                else second = (x2 > x3) ? x2 : x3;
            }
        }
    }
    if (x3 == second)
        cout << "Третье число является вторым по величине" << endl;
    else
        cout << "Третье число НЕ является вторым по величине" << endl;
}

// Задача 3
void task3(int m) {
    if (m < 1 || m > 12) {
        cout << "Ошибка: месяц от 1 до 12" << endl;
        return;
    }
    switch (m) {
    case 1: case 2: case 3: case 4: case 5: case 6:
        cout << "Месяц относится к первому полугодию" << endl;
        break;
    case 7: case 8: case 9: case 10: case 11: case 12:
        cout << "Месяц относится ко второму полугодию" << endl;
        break;
    }
}

// Задача 4
void task4(int g, int m, int d) {
    if (!validDate(g, m, d)) {
        cout << "Ошибка: некорректная дата" << endl;
        return;
    }
    int daysBefore;
    switch (m) {
    case 1: daysBefore = 0; break;
    case 2: daysBefore = 31; break;
    case 3: daysBefore = 31 + (isLeapYear(g) ? 29 : 28); break;
    case 4: daysBefore = 31 + (isLeapYear(g) ? 29 : 28) + 31; break;
    case 5: daysBefore = 31 + (isLeapYear(g) ? 29 : 28) + 31 + 30; break;
    case 6: daysBefore = 31 + (isLeapYear(g) ? 29 : 28) + 31 + 30 + 31; break;
    case 7: daysBefore = 31 + (isLeapYear(g) ? 29 : 28) + 31 + 30 + 31 + 30; break;
    case 8: daysBefore = 31 + (isLeapYear(g) ? 29 : 28) + 31 + 30 + 31 + 30 + 31; break;
    case 9: daysBefore = 31 + (isLeapYear(g) ? 29 : 28) + 31 + 30 + 31 + 30 + 31 + 31; break;
    case 10: daysBefore = 31 + (isLeapYear(g) ? 29 : 28) + 31 + 30 + 31 + 30 + 31 + 31 + 30; break;
    case 11: daysBefore = 31 + (isLeapYear(g) ? 29 : 28) + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31; break;
    case 12: daysBefore = 31 + (isLeapYear(g) ? 29 : 28) + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + 30; break;
    default: daysBefore = 0;
    }
    cout << "Порядковый номер дня: " << daysBefore + d << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "========== Задача 1 ==========" << endl;
    double a, b, c;
    cout << "Введите a, b, c: ";
    cin >> a >> b >> c;
    task1(a, b, c);

    cout << "\n========== Задача 2 ==========" << endl;
    int x1, x2, x3, x4;
    cout << "Введите 4 различных целых числа: ";
    cin >> x1 >> x2 >> x3 >> x4;
    task2(x1, x2, x3, x4);

    cout << "\n========== Задача 3 ==========" << endl;
    int m;
    cout << "Введите номер месяца (1-12): ";
    cin >> m;
    task3(m);

    cout << "\n========== Задача 4 ==========" << endl;
    int g, d;
    cout << "Введите год, месяц, день: ";
    cin >> g >> m >> d;
    task4(g, m, d);

    return 0;
}