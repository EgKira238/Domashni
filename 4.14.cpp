//#include <Windows.h>
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    int num;
//    cout << "Введите начальное число (от 1 до 100): ";
//    cin >> num;
//    if (num < 1 || num > 100) {
//        cout << "Ошибка: начально число не соответствует требованиям" << endl;
//        return 0;
//    }
//    int v = num;
//    int dc = 0;
//
//    cout << "Начальное число: " << num << endl;
//    cout << "------------------------------" << endl;
//    cout << "Старт отсчета: " << v << endl;
//
//    while (v > 0) {
//        v = v - 1;
//        dc = dc + 1;
//        cout << "Текущее значение отсчёта: " << v << endl;
//    }
//        cout << "Общее количество выполненных уменьшений: " << dc << endl;
//    
//}