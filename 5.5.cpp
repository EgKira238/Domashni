//#include <Windows.h>
//#include <iostream>
//
//using namespace std;
//
//int main() {
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//
//    int count_cars;
//    cout << "Введите количество автомобилей (от 1 до 12): ";
//    cin >> count_cars;
//
//    if (count_cars < 1 || count_cars > 12) {
//        cout << "Ошибка: количество должно быть от 1 до 12." << endl;
//        return 1;
//    }
//
//    int cat_noviolation = 0, cat_warning = 0, cat_fine = 0, total_fines_sum = 0;
//
//    for (int i = 1; i <= count_cars; i++) {
//        cout << "\n--- Автомобиль №" << i << " ---" << endl;
//
//        int speed, prev;
//        cout << "Введите скорость (от 0 до 220 км/ч): ";
//        cin >> speed;
//        if (speed < 0 || speed > 220) {
//            cout << "Ошибка: некорректная скорость!" << endl;
//            return 1;
//        }
//
//        cout << "Предыдущее нарушение (1 - да, 0 - нет): ";
//        cin >> prev;
//        if (prev != 0 && prev != 1) {
//            cout << "Ошибка: введите 1 или 0!" << endl;
//            return 1;
//        }
//
//        int over_speed = (speed > 60) ? (speed - 60) : 0;
//        int base_fine = 0, final_fine = 0;
//
//        cout << "Скорость: " << speed << " км/ч" << endl;
//        cout << "Признак предыдущего нарушения: " << prev << endl;
//        cout << "Величина превышения: " << over_speed << " км/ч" << endl;
//
//        if (over_speed == 0) {
//            cout << "Результат проверки: Без нарушения" << endl;
//            cat_noviolation++;
//        }
//        else if (over_speed <= 10) {
//            cout << "Результат проверки: Предупреждение" << endl;
//            cat_warning++;
//        }
//        else {
//            cout << "Результат проверки: Денежный штраф" << endl;
//            cat_fine++;
//
//            if (over_speed <= 30) base_fine = 500;
//            else if (over_speed <= 50) base_fine = 1500;
//            else base_fine = 3000;
//
//            final_fine = (prev == 1) ? (base_fine * 2) : base_fine;
//        }
//
//        cout << "Первоначальная сумма штрафа: " << base_fine << " руб." << endl;
//        cout << "Окончательная сумма штрафа: " << final_fine << " руб." << endl;
//
//        total_fines_sum += final_fine;
//    }
//
//    cout << "\n===============================" << endl;
//    cout << "Количество проверенных автомобилей: " << count_cars << endl;
//    cout << "Без нарушения: " << cat_noviolation << endl;
//    cout << "С предупреждением: " << cat_warning << endl;
//    cout << "С денежным штрафом: " << cat_fine << endl;
//    cout << "Общая сумма назначенных штрафов: " << total_fines_sum << " руб." << endl;
//
//    return 0;
//}