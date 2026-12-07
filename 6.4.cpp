//#include <Windows.h>
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    int revenue[7];
//    int total_grivni = 0;
//    int zero_days = 0;
//
//    for (int i = 0; i < 7; i++) {
//        cout << i + 1 << ") День: " << endl;
//        cin >> revenue[i];
//
//        if (revenue[i] < 0 || revenue[i] > 100000) {
//            cout << "Ошибка: выручка должна быть в диапазоне от 0 до 100000 рублей!" << endl;
//            break;
//          
//        }
//        total_grivni += revenue[i];
//        if (revenue[i] == 0) {
//            ++zero_days;
//        }
//    }
//    double ave = total_grivni / 7.0;
//
//    cout << "\nВыручка по дням: ";
//    for (int i = 0; i < 7; ++i) {
//        cout << i + 1 << ")День " << revenue[i] << " руб\n";
//    }
//    cout << "\nОбщая выручка: " << total_grivni << " руб\n";
//    cout << "Средняя выручка: " << ave << " руб\n";
//    cout << "Дней без продаж: " << zero_days << "\n";
//}