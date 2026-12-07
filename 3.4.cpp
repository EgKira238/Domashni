//#include <iostream>
//#include <string>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    int num;
//
//    do
//    {
//        cout << "Введите целое число (от -10000 до 10000): ";
//        cin >> num;
//
//        if (num < -10000 || num > 10000) {
//            cout << "Ошибка: число ограничено диапазоном от -10000 до 10000 включительно." << endl;
//            return 0;
//        }
//    } while (false);
//
//    int rem = num % 2;
//
//    cout << "\nВведённое число: " << num << endl;
//    cout << "Остаток от деления на 2" << rem << endl;
//
//    if (rem == 0) {
//        cout << "Чётное число" << endl;
//    }
//    else {
//        cout << "Нечётное число" << endl;
//    }
//}