// Командный проект. Группа ПИ-64.
// Команда: Еремин (в. 7), Савицкий (в. 21), Прозоров (в. 18, техлид).
#include <iostream>
#include "savitsky.h"
using namespace std;

int main() {

    int choice;
    double operand1, operand2;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        cout << "3. Расстояние\n";
        cout << "4. Скорость\n";
        cout << "5. Время\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 3:
                cout << "Введите скорость v и время t: ";
                cin >> operand1 >> operand2;
                if (operand1 >= 0 && operand2 >= 0)
                    cout << "Пройденное расстояние = " << distance(operand1, operand2) << " м\n";
                else
                    cout << "Введены некорректные аргументы!\n";
                break;
            case 4:
                cout << "Введите расстояние s и время t: ";
                cin >> operand1 >> operand2;
                if (operand1 >= 0 && operand2 > 0)
                    cout << "Скорость = " << speed(operand1, operand2) << " м/с\n";
                else
                    cout << "Введены некорректные аргументы!\n";
                break;
            case 5:
                cout << "Введите расстояние s и скорость v: ";
                cin >> operand1 >> operand2;
                if (operand1 >= 0 && operand2 > 0)
                    cout << "Время = " << travelTime(operand1, operand2) << " с\n";
                else
                    cout << "Введены некорректные аргументы!\n";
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
