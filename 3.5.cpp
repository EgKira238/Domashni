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
//    int a, b, c;
//
//    do
//    {
//        cout << "Введите первое число";
//        cin >> a;
//        cout << "Введите второе число";
//        cin >> b;
//        cout << "Введите третье число";
//        cin >> c;
//
//        if (a > -1000 || a < 1000 || b > -1000 || b < 1000 || c > -1000 || c < 1000) {
//            cout << "Ошибка: числа должны быть в диапазоне от -1000 до 1000 включительно." << endl;
//            return 0;
//        }
//    } while (false);
//
//    int max = a;
//    if (b > max) {
//        max = b;
//    }
//    if (c > max) {
//        max = c;
//    }
//    cout << "\nВы ввели числа: " << a << "," << b << "," << c << endl;
//    cout << "MAX: " << max << endl;
//}