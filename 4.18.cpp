//#include <Windows.h>
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//
//    double num1, num2;         // Переменные для двух чисел (поддерживают дроби и знаки)
//    double sum;                // Переменная для хранения суммы
//    int calculationCount = 0;  // Счетчик выполненных вычислений
//    int choice;                // Переменная для выбора пользователя (1 или 0)
//
//    do {
//
//        cout << "=== Новое вычисление ===" << endl;
//        cout << "Введите первое число: ";
//        cin >> num1;
//        cout << "Введите второе число: ";
//        cin >> num2;
//
//        sum = num1 + num2;
//        calculationCount++;
//
//        cout << "\nРезультат:" << endl;
//        cout << "Первое число: " << num1 << endl;
//        cout << "Второе число: " << num2 << endl;
//        cout << "Сумма чисел: " << sum << "\n" << endl;
//
//        cout << "Желаете повторить вычисление?" << endl;
//        cout << "1 — выполнить новое вычисление" << endl;
//        cout << "0 — завершить программу" << endl;
//        cout << "Ваш выбор: ";
//        cin >> choice;
//        cout << endl;
//
//    } while (choice == 1);
//
//    cout << "=========================================" << endl;
//    cout << "Работа программы завершена." << endl;
//    cout << "Общее количество выполненных вычислений: " << calculationCount << endl;
//    cout << "=========================================" << endl;
//
//    return 0;
//}