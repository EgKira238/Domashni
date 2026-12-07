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
//    int firstbidget = 0;
//    int ostbidget = 0;
//    int plan_pocupki = 0;
//    int yspex_pokupki = 0;
//    int otklon_pokupki = 0;
//    int sum_end = 0;
//
//    do {
//        cout << "Введите первоначальный бюджет: ";
//        cin >> firstbidget;
//        if (firstbidget < 0 || firstbidget > 100000) {
//            cout << "Ошибка: не верн сум" << endl;
//        }
//    } while (firstbidget < 0 || firstbidget > 100000);
//
//    ostbidget = firstbidget;
//
//    do {
//        (plan_pocupki < 0 || plan_pocupki > 12); {
//        cout << "Ошибка: Введена не верная сумма" << endl;
//        }
//    } while (plan_pocupki < 0 || plan_pocupki > 12);
//    
//    cout << "\n--- Начало обработки покупки ---" << endl << endl;
//    
//    for (int i = 1; i <= plan_pocupki; i++) {
//        int cost = 0;
//
//        do {
//            cout << "Введите стоимость покупки" << i << endl;
//            cin >> cost;
//            if (cost < 1 || cost > 20000) {
//                cout << "Ошибка: НЕ ТА СТОИМОСТЬ" << endl;
//            }
//        } while (cost < 1 || cost > 20000);
//
//        if (cost <= ostbidget){
//            ostbidget -= cost;
//            sum_end += cost;
//            yspex_pokupki++;
//            cout << "-> Результат: УСПЕШНО" << endl;
//        }
//        else {
//            otklon_pokupki++;
//            cout << "-> Результат: ОТКЛОНЕНО (недостаточно средств)" << endl;
//        }
//        cout << "   Остаток бюджета: " << ostbidget << " руб." << endl << endl;
//    }
//    cout << "--- Итоговый отчет ---" << endl;
//    cout << "Первоначальный бюджет: " << firstbidget << " руб." << endl;
//    cout << "Количество запланированных покупок: " << plan_pocupki << endl;
//    cout << "Успешных покупок: " << yspex_pokupki << endl;
//    cout << "Отклоненных покупок: " << otklon_pokupki << endl;
//    cout << "Общая сумма потраченных денег: " << sum_end << " руб." << endl;
//    cout << "Окончательный остаток бюджета: " << ostbidget << " руб." << endl;
//
//    return 0;
//}