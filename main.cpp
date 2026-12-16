// Лабораторная работа № 1. Вариант 11.
// Выполнил: Колобродов Артём, группа:ПИ-63.
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// ===== Расчётные функции варианта =====
// Площадь правильного шестиугольника со стороной a
double hexagonArea(double a) {
     if (a <= 0) {
        cout << "Ошибка: сторона должна быть положительным числом.\n";
        return 0.0;
    }
    return (3.0 * sqrt(3.0) / 2.0) * a * a;
}

// Периметр правильного шестиугольника со стороной a
double hexagonPerimeter(double a) {
     if (a <= 0) {
        cout << "Ошибка: сторона должна быть положительным числом.\n";
        return 0.0;
    }
    return 6.0 * a;
}

// ===== Главная функция: меню =====
int main() {
    int choice;
    double a;
    cout << fixed << setprecision(4);

    do {
        cout << "\n=== Вариант 11: расчёты для правильного шестиугольника ===\n";
        cout << "1. Площадь\n";
        cout << "2. Периметр\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Площадь = " << hexagonArea(a) << " кв. ед.\n";
                break;
            case 2:
                cout << "Введите сторону a: ";
                cin >> a;
                cout << "Периметр = " << hexagonPerimeter(a) << " ед.\n";
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}
