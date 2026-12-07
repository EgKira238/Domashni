//#include <iostream>
//#include <string>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    long long plannedSales, actualSales; // Используем long long для сумм до 10 000 000
//    const double baseSalary = 50000.0;// Фиксированный оклад
//    do
//    {
//        cout << "Введите плановую сумму продаж (от 1 до 10 000 000 руб): ";
//        cin >> plannedSales;
//        cout << "Введите фактическую сумму продаж (от 0 до 10 000 000 руб): ";
//        cin >> actualSales;
//
//        if (plannedSales < 1 || plannedSales > 10000000 ||
//            actualSales < 0 || actualSales > 10000000) {
//            cout << "Ошибка: введенные суммы выходят за пределы допустимых диапазонов." << endl;
//            return 0;
//        }
//
//    } while (false);
//
//    double performancePercent = (static_cast<double>(actualSales) / plannedSales) * 100.0;
//    int bonusPercent = 0;
//    if (performancePercent < 80.0) {
//        bonusPercent = 0;
//    }
//    else if (performancePercent < 100.0) {
//        bonusPercent = 10;
//    }
//    else if (performancePercent < 120.0) {
//        bonusPercent = 20;
//    }
//    else {
//        bonusPercent = 30;
//    }
//    double bonusAmount = baseSalary * (bonusPercent / 100.0);
//    double totalSalary = baseSalary + bonusAmount;
//
//    cout << "\n--- РЕЗУЛЬТАТЫ РАСЧЕТА ЗА МЕСЯЦ ---" << endl;
//    cout << "Плановая сумма продаж: " << plannedSales << " руб." << endl;
//    cout << "Фактическая сумма продаж: " << actualSales << " руб." << endl;
//    cout << "Процент выполнения плана: " << performancePercent << "%" << endl;
//    cout << "Размер оклада: " << baseSalary << " руб." << endl;
//    cout << "Процент премии: " << bonusPercent << "%" << endl;
//    cout << "Сумма премии: " << bonusAmount << " руб." << endl;
//    cout << "Итоговая заработная плата: " << totalSalary << " руб." << endl;
//}