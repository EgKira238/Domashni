//#include <Windows.h>
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    long long num;
//
//    cout << "Введите число (от 1 до 1000000000): ";
//    cin >> num;
//    if (num < 1 || num > 1000000000) {
//        cout << "Ошибка: новичка" << endl;
//        return 0;
//    }
//    long long orig_num = num;
//    int dig_c = 0;
//    cout << endl << "Исходное число: " << orig_num << endl;
//    cout << "--------------------------------------------------" << endl;
//    while (num > 0) {
//        num = num / 10;       // Целочисленное деление на 10 (отсекаем последнюю цифру)
//        dig_c = dig_c + 1;
//        cout << "Число после деления: " << num << " | Текущее количество цифр: " << dig_c << endl;
//    }
//    cout << "----------------------------------" << endl;
//    cout << "Общее количество цифр в числе " << orig_num << ": " << dig_c << endl;
//}
