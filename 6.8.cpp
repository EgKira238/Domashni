//#include <Windows.h>
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    const int N = 7;
//    int oldPrice[N];
//    double newPrice[N];
//    int discount[N];
//
//    cout << "Введите исходные цены 7 товаров (от 100 до 10000 руб.):\n";
//    for (int i = 0; i < N; i++) {
//        while (true) {
//            cout << "Товар " << i + 1 << ": ";
//            cin >> oldPrice[i];
//            if (oldPrice[i] >= 100 && oldPrice[i] <= 10000)
//                break;
//            cout << "Ошибка: цена должна быть от 100 до 10000. Повторите ввод.\n";
//        }
//    }
//
//    // --- Переоценка: скидка от исходной цены ---
//    double totalOld = 0.0;
//    double totalNew = 0.0;
//
//    for (int i = 0; i < N; i++) {
//        int p = oldPrice[i];
//
//        if (p < 1000)
//            discount[i] = 0;
//        else if (p <= 4999)
//            discount[i] = 5;
//        else
//            discount[i] = 10;
//
//        newPrice[i] = p - p * discount[i] / 100.0;   // дробная часть сохраняется
//
//        totalOld += p;
//        totalNew += newPrice[i];
//    }
//
//    double saving = totalOld - totalNew;
//
//    cout << "\n--- Переоценка товаров ---\n";
//    for (int i = 0; i < N; i++) {
//        cout << "Товар " << i + 1
//            << ": цена " << oldPrice[i]
//            << " руб., скидка " << discount[i] << "%"
//            << ", новая цена " << newPrice[i] << " руб.\n";
//    }
//
//    cout << "\nСтоимость каталога до переоценки: " << totalOld << " руб.\n";
//    cout << "Стоимость каталога после переоценки: " << totalNew << " руб.\n";
//    cout << "Суммарная экономия: " << saving << " руб.\n";
//
//    return 0;
//}