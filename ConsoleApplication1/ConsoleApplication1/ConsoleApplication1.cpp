#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;

double h_to_min(double h) {
    return h * 60;
}

double min_to_h(double m) {
    return m / 60;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    int choice;
    double value;

    cout << "Конвертер времени" << endl;
    cout << "1 - Перевести часы в минуты" << endl;
    cout << "2 - Перевести минуты в часы" << endl;
    cout << "Выберите действие: ";

    cin >> choice;

    cout << "Введите значение: ";
    cin >> value;

    cout << fixed << setprecision(2);

    if (choice == 1) {
        cout << "Результат: "
             << h_to_min(value) << " минут" << endl;
    }
    else if (choice == 2) {
        cout << "Результат: "
             << min_to_h(value) << " часов" << endl;
    }
    else {
        cout << "Ошибка: неизвестная команда!" << endl;
    }

    return 0;
}
