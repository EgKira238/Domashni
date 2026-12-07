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
//    const int SHOPS = 3; 
//    const int DAYS = 4;
//
//    int sales[SHOPS][DAYS];
//
//    for (int i = 0; i < SHOPS; i++) {
//        cout << "Введите продажи " << (i + 1) << " за 4 дня (через пробел или Enter): ";
//        for (int j = 0; j < DAYS; j++) {
//            cin >> sales[i][j];
//        }
//    }
//
//    cout << "\nТаблица продаж:\n";
//    cout << "Кофейня\t\tДень 1\tДень 2\tДень 3\tДень 4\n";
//    for (int i = 0; i < SHOPS; i++) {
//        cout << "Кофейня " << (i + 1) << "\t";
//        for (int j = 0; j < DAYS; j++) {
//            cout << sales[i][j] << "\t";
//        }
//        cout << "\n";
//    }
//    int total_sales = 0;
//    int max_sale = sales[0][0];
//
//    cout << "\nИтоги продаж каждой кофейни за 4 дня:\n";
//    for (int i = 0; i < SHOPS; i++) {
//        int shop_sum = 0;
//        for (int j = 0; j < DAYS; j++) {
//            shop_sum += sales[i][j];
//            total_sales += sales[i][j];
//
//            if (sales[i][j] > max_sale) {
//                max_sale = sales[i][j];
//            }
//        }
//        cout << "Кофейня " << (i + 1) << ": " << shop_sum << " напитков\n";
//    }
//
//    cout << "\nСуммарное количество проданных напитков за весь период: " << total_sales << "\n";
//    cout << "Самая большая продажа за один день в любой из кофеен: " << max_sale << "\n";
//
//    return 0;
//}