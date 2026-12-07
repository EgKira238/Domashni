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
//    int fuel;    // Топливо
//    int hull;    // Прочность корпуса
//    const int Round = 20; // Запланировано раундов
//    cout << "Введите начальный запас топлива (от 50 до 100): ";
//    cin >> fuel;
//    
//    if (fuel < 50 || fuel > 100) {
//        cout << "Ошибка: Неверное количество топлива" << endl;
//        return 0;
//    }
//    cout << "Введите начальную прочтность корпуса (от 60 до 120): ";
//    cin >> hull;
//    if (hull < 60 || hull > 120) {
//        cout << "Ошибка: Неверное количество прочности" << endl;
//        return 0;
//    }
//    // Переменные для сбора статистики
//    int fuel_minus = 0;   // Фактически израсходовано топлива
//    int fuel_plus = 0; // Количество пополнений топлива
//    int hull_damage = 0; // Суммарный полученный урон
//    int rounds_next = 0;      // Фактически пройденные раунды
//
//    // Вывод стартовых данных
//    cout << endl << "=== СТАРТ ЭКСПЕДИЦИИ ===" << endl;
//    cout << "Начальный запас топлива: " << fuel << endl;
//    cout << "Начальная прочность корпуса: " << hull << endl;
//    cout << "Запланировано раундов: " << Round << endl;
//    cout << "--------------------------------------------------" << endl;
//
//    for (int i = 1; i <= Round; i++) {
//        rounds_next = i; // Фиксируем текущий пройденный раунд
//
//        cout << "РАУНД " << i << ":" << endl;
//        int round_fuel_plus = 0;
//        int round_fuel_minus = 0;
//        int round_damage_taken = 0;
//
//        // Станция снабжения
//        if (i % 4 == 0) {
//            round_fuel_plus = 10;
//            fuel += round_fuel_plus;
//            fuel_plus++; // Считаем количество фактов пополнения
//            cout << "  Событие: Станция снабжения! Получено +10 топлива." << endl;
//        }
//        // Расход топлива
//        if (fuel >= 6) {
//            round_fuel_minus = 6;
//        }
//        else {
//            round_fuel_minus = fuel; // Фактический расход, если топлива меньше 6
//        }
//        fuel -= round_fuel_minus;
//        fuel_minus += round_fuel_minus; // Накапливаем общий расход
//
//        // Обычный износ корпуса
//        int wear_damage = 0;
//        if (hull >= 2) {
//            wear_damage = 2;
//        }
//        else {
//            wear_damage = hull; // Фактический урон, если прочности меньше 2
//        }
//        hull -= wear_damage;
//        round_damage_taken += wear_damage;
//        // 4. Астероидное поле (кратно 3)
//        if (i % 3 == 0) {
//            cout << "  Событие: Астероидное поле! Получен дополнительный урон." << endl;
//            int asteroid_damage = 0;
//            if (hull >= 8) {
//                asteroid_damage = 8;
//            }
//            else {
//                asteroid_damage = hull; // Фактический урон от астероидов
//            }
//            hull -= asteroid_damage;
//            round_damage_taken += asteroid_damage;
//        }
//
//        hull_damage += round_damage_taken; // Накапливаем общий урон
//
//        // вывод данных раунда
//        cout << "  Получено топлива: " << round_fuel_plus << endl;
//        cout << "  Израсходовано топлива: " << round_fuel_minus << endl;
//        cout << "  Полученный урон корпуса: " << round_damage_taken << endl;
//        cout << "  Оставшийся запас топлива: " << fuel << endl;
//        cout << "  Текущая прочность корпуса: " << hull << endl;
//        cout << "--------------------------------------------------" << endl;
//
//        // Проверка состояния для досрочного выхода
//        if (fuel == 0 || hull == 0) {
//            break;
//        }
//    }
//
//    cout << endl << "=== ИТОГИ ЭКСПЕДИЦИИ ===" << endl;
//    cout << "Фактически пройденных раундов: " << rounds_next << endl;
//    cout << "Оставшееся топливо: " << fuel << endl;
//    cout << "Оставшаяся прочность: " << hull << endl;
//    cout << "Общий расход топлива: " << fuel_minus << endl;
//    cout << "Количество пополнений: " << fuel_plus << endl;
//    cout << "Суммарный полученный урон: " << hull_damage << endl;
//
//    if (rounds_next == Round && fuel > 0 && hull > 0) {
//        cout << "РЕЗУЛЬТАТ: Миссия успешна! Корабль вернулся на базу." << endl;
//    }
//    else {
//        cout << "РЕЗУЛЬТАТ: Миссия провалена!" << endl;
//        cout << "Причина неудачи: ";
//
//        if (fuel == 0 && hull == 0) {
//            cout << "Закончилось топливо И разрушен корпус корабля." << endl;
//        }
//        else if (fuel == 0) {
//            cout << "Закончилось топливо (корабль дрейфует в космосе)." << endl;
//        }
//        else if (hull == 0) {
//            cout << "Корпус полностью разрушен." << endl;
//        }
//        else {
//            cout << "Ресурсы истощены на последнем раунде." << endl;
//        }
//    }
//
//    return 0;
//}