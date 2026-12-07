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
//    int tip[8];
//    int fact[8];
//
//    cout << "Введите остатки товаров:\n";
//    for (int i = 0; i < 8; i++) {
//        while (true) {
//            cout << "Товар " << i + 1 << " (учётное): ";
//            cin >> tip[i];
//            if (tip[i] >= 0 && tip[i] <= 100) break;
//            cout << "Ошибка\n";
//        }
//        while (true) {
//            cout << "Товар " << i + 1 << " (фактическое): ";
//            cin >> fact[i];
//            if (fact[i] >= 0 && fact[i] <= 100) break;
//            cout << "Ошибка\n";
//        }
//    }
//    int izlishki = 0, nedostacha = 0, sovpalo = 0;
//    int sum_izlishki = 0, sum_nedostacha = 0;
//    cout << "\nТовар\tУчет\tФакт\tРазница\tРезультат\n";
//    for (int i = 0; i < 8; i++) {
//        int razn = fact[i] - tip[i];
//        string res;
//
//        if (razn > 0) {
//            res = "Излишек";
//            izlishki++;
//            sum_izlishki += razn;
//        }
//        else if (razn < 0) {
//            res = "Недостача";
//            nedostacha++;
//            sum_nedostacha += -razn;
//        }
//        else {
//            res = "Без расхождений";
//            sovpalo++;
//        }
//        cout << i + 1 << "\t" << tip[i] << "\t" << fact[i] << "\t" << razn << "\t"
//            << res << "\n";
//    }
//    cout << "\nВидов с излишками: " << izlishki << "\n";
//    cout << "Видов с недостачей: " << nedostacha << "\n";
//    cout << "Видов без расхождений: " << sovpalo << "\n";
//    cout << "Всего лишних единиц: " << sum_izlishki << "\n";
//    cout << "Всего недостающих единиц: " << sum_nedostacha << "\n";
//}