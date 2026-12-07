// Командный проект. Группа ПИ-64.
// Команда: Еремин (в. 7), Савицкий (в. 21), Прозоров (в. 18, техлид).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "prozorov.h"
#include "savitsky.h"
#include "eremin.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===

using namespace std;

int main() {
    int choice;
    double operand1, operand2;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Площадь кольца\n";
        cout << "2. Ширина кольца\n";
        cout << "3. Расстояние\n";
        cout << "4. Скорость\n";
        cout << "5. Время\n";
        cout << "6. Гипотенуза прямоугольного треугольника\n";
        cout << "7. Площадь прямоугольного треугольника\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
            case 1: {
                double R, r;
                cout << "Введите внешний радиус R и внутренний радиус r: ";
                cin >> R >> r;
                if (R > r && r > 0) {
                    cout << "Площадь кольца: " << ringArea(R,r) << " кв. ед.\n";
                } else {
                    cout << "Ошибка: радиусы должны быть положительными, R должно быть больше r.\n";
                }
                break;
            }
            case 2: {
                double R, r;
                cout << "Введите внешний радиус R и внутренний радиус r: ";
                cin >> R >> r;
                if (R > r && r > 0) {
                    cout << "Ширина кольца: " << ringWidth(R,r) << " ед.\n";
                } else {
                    cout << "Ошибка: радиусы должны быть положительными, R должно быть больше r.\n";
                }
                break;
            }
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
            case 6: {
                double a, b;
                cout << "Введите катеты a и b: ";
                cin >> a >> b;
                if (a > 0 && b > 0) {
                    cout << "Гипотенуза = " << hypotenuse(a, b) << " ед.\n";
                } else {
                    cout << "Ошибка: катеты должны быть положительными!\n";
                }
                break;
            }
            case 7: {
                double a, b;
                cout << "Введите катеты a и b: ";
                cin >> a >> b;
                if (a > 0 && b > 0) {
                    cout << "Площадь прямоугольного треугольника = " << rightTriangleArea(a, b) << " кв. ед.\n";
                } else {
                    cout << "Ошибка: катеты должны быть положительными!\n";
                }
                break;
            }
            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}
