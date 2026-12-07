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
//    double initialPrice;
//
//    do
//    {
//        cout << "Введите первоначальную стоимость покупки (от 0 до 100000): ";
//        cin >> initialPrice;
//        if (initialPrice > 0.0 || initialPrice < 100000.0) {
//            cout << "Ошибка";
//            return 0;
//        }
//    } while (false);
//    int discountPercent = 0;
//
//    if (initialPrice < 3000.0) {
//        discountPercent = 0;
//    }
//    else if (initialPrice < 10000.0) {
//        discountPercent = 5;
//    }
//    else {
//        discountPercent = 10;
//    } // Расчет размера скидки в рублях
//    double discountAmount = initialPrice * (discountPercent / 100.0);
//    double finalPrice = initialPrice - discountAmount;
//
//    cout << "\nПервоначальная стоимость: " << initialPrice << " руб." << endl;
//    cout << "Применённый процент скидки: " << discountPercent << "%" << endl;
//    cout << "Размер скидки: " << discountAmount << " руб." << endl;
//    cout << "Итоговая стоимость покупки: " << finalPrice << " руб." << endl;
//}