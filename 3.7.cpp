//#include <iostream>
//#include <string>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//    int age;
//    do
//    {
//        cout << "Введите возраст посетителя (от 0 до 120):";
//        cin >> age;
//
//        if (age > 0 || age < 120) {
//            cout << "Ошибка: возраст должен быть в диапазоне от 0 до 120" << endl;
//            return 0;
//        }
//    } while (false);
//    string category;
//    int price = 0;
//
//    if (age < 7) {
//        category = "Бесплатный детский";
//        price = 0;
//    }
//    else if (age <= 17) {
//        category = "Детский";
//        price = 250;
//    }
//    else if (age <= 59) {
//        category = "Взрослый";
//        price = 500;
//    }
//    else {
//        category = "Пенсия";
//        price = 300;
//    }
//    cout << "\nВозраст посетителя: " << age << " лет" << endl;
//    cout << "Категория билета: " << category << endl;
//    cout << "Итоговая стоимость: " << price << " руб." << endl;
//}