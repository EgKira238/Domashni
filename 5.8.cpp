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
//    int energi;
//    int planned_hours;
//    int mode;
//
//    cout << "Введите начальный уровень заряда (от 0 до 100%): ";
//    cin >> energi;
//
//    cout << "Введите планируемое количество часов работы (от 1 до 24): ";
//    cin >> planned_hours;
//
//    cout << "Выберите режим работы (1 - стандартный, 2 - повышенная производительность): ";
//    cin >> mode;
//
//    if (energi < 0 || energi > 100 ||
//        planned_hours < 1 || planned_hours > 24 ||
//        (mode != 1 && mode != 2)) {
//        cout << "Ошибка: некорректные входные данные!" << endl;
//        return 1;
//    }
//
//    string selected_mode_name = (mode == 1) ? "Стандартный" : "Повышенная производительность";
//    int base_consumption = (mode == 1) ? 12 : 19;
//
//    cout << "\n--- Исходные параметры ---" << endl;
//    cout << "Начальный уровень заряда: " << energi << "%" << endl;
//    cout << "Выбранный режим: " << selected_mode_name << endl;
//    cout << "Запланированное количество часов: " << planned_hours << endl;
//
//    cout << "\n--- Ход работы ---" << endl;
//
//    int current_charge = energi;
//    int worked_hours = 0;
//    bool power_saving = false; // Флаг энергосберегающего режима
//    string stop_reason = "Работа завершена по плану";
//
//    for (int hour = 1; hour <= planned_hours; ++hour) {
//        // Включаем энергосбережение до конца работы
//        if (current_charge <= 20) {
//            power_saving = true;
//        }
//
//        int current_consumption = power_saving ? 5 : base_consumption;
//        string actual_mode_name = power_saving ? "Энергосберегающий" : selected_mode_name;
//
//        // Проверяем, хватит ли заряда на полный текущий час
//        if (current_charge < current_consumption) {
//            stop_reason = "Недостаточно заряда для продолжения работы";
//            break;
//        }
//
//        int charge_before = current_charge;
//        current_charge -= current_consumption;
//        worked_hours++;
//
//        cout << "Час " << hour << ": режим — " << actual_mode_name
//            << ", заряд до: " << charge_before << "%"
//            << ", заряд после: " << current_charge << "%" << endl;
//    }
//
//    if (worked_hours == 0) {
//        cout << "Устройство не смогло отработать ни одного часа." << endl;
//    }
//
//    cout << "\n--- Итоги ---" << endl;
//    cout << "Фактическое количество отработанных часов: " << worked_hours << endl;
//    cout << "Итоговый остаток заряда: " << current_charge << "%" << endl;
//    cout << "Причина завершения работы: " << stop_reason << endl;
//
//    return 0;
//}