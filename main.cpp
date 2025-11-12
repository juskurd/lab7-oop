#include <iostream>
#include <Windows.h>
#include "Duration.h"

using namespace std;

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Time start, end;
    cout << "Введіть час початку розмови (год хв сек): ";
    if (!(cin >> start.hour >> start.minute >> start.second)) return 1;
    cout << "Введіть час закінчення розмови (год хв сек): ";
    if (!(cin >> end.hour >> end.minute >> end.second)) return 1;

    cout << "\nБез специфікації" << endl;
    try {
        cout << "Тривалість: " << duration1(start, end) << " хв." << endl;
    }
    catch (const char* msg) {
        cout << "Помилка! " << msg << endl;
    }
    catch (invalid_argument& e) {
        cout << "Помилка! " << e.what() << endl;
    }

    cout << "\nЗі специфікацією throw()" << endl;
    cout << "Тривалість: " << duration2(start, end) << " хв." << endl;

    cout << "\nКонкретна специфікація throw(runtime_error)" << endl;
    try {
        cout << "Тривалість: " << duration3(start, end) << " хв." << endl;
    }
    catch (runtime_error& e) {
        cout << "Помилка! " << e.what() << endl;
    }

    cout << "\nВласні виключення" << endl;
    try {
        cout << "Тривалість: " << duration4(start, end, 1) << " хв." << endl;
    }
    catch (EmptyException&) {
        cout << "Помилка!" << endl;
    }

    try {
        cout << "Тривалість: " << duration4(start, end, 2) << " хв." << endl;
    }
    catch (CustomException& e) {
        cout << "Помилка!" << e.what() << endl;
    }

    try {
        cout << "Тривалість: " << duration4(start, end, 3) << " хв." << endl;
    }
    catch (DerivedException& e) {
        cout << "Помилка!" << e.what() << endl;
    }

    return 0;
}