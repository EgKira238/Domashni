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
//    int initial_time = 0;
//    int step = 0;
//
//    while (initial_time < 1 || initial_time > 600) {
//        cout << "Введите начальное время до запуска (от 1 до 600 сек): ";
//        cin >> initial_time;
//    }
//
//    while (step < 2 || step > 60) {
//        cout << "Введите величину шага обратного отсчёта (от 2 до 60 сек): ";
//        cin >> step;
//    }
//
//    cout << "\nНачальное время: " << initial_time << " сек." << endl;
//    cout << "Шаг отсчёта: " << step << " сек.\n" << endl;
//
//    int current_time = initial_time;
//    int normal_count = 0;
//    int warning_count = 0;
//
//    while (current_time >= 0) {
//        cout << "Осталось времени: " << current_time << " сек. -> Сигнал: ";
//
//        if (current_time > 30) {
//            cout << "[Обычный]" << endl;
//            normal_count++;
//        }
//        else if (current_time >= 1 && current_time <= 30) {
//            cout << "[Предупреждающий]" << endl;
//            warning_count++;
//        }
//        else if (current_time == 0) {
//            cout << "[СИГНАЛ ЗАПУСКА ОБОРУДОВАНИЯ]" << endl;
//            break;
//        }
//        if (current_time < step) {
//            current_time = 0;
//        }
//        else {
//            current_time = current_time - step;
//        }
//    }
//
//    cout << "\n=== СТАТИСТИКА ===" << endl;
//    cout << "Количество обычных сигналов: " << normal_count << endl;
//    cout << "Количество предупреждающих сигналов: " << warning_count << endl;
//    cout << "Общее количество сформированных сигналов: " << (normal_count + warning_count + 1) << endl;
//    cout << "Итоговое время до запуска: " << current_time << " сек." << endl;
//
//    return 0;
//}