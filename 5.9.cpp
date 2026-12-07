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
//    int planned_checks;
//    cout << "Введите запланированное количество проверок (от 1 до 15): ";
//    cin >> planned_checks;
//
//    if (planned_checks < 1 || planned_checks > 15) {
//        cout << "Ошибка: количество проверок должно быть от 1 до 15!" << endl;
//        return 1;
//    }
//
//    int processed_checks = 0; // Фактически выполненные проверки
//    bool prev_motion = false; // Было ли движение на предыдущей проверке
//    bool early_termination = false; // Флаг досрочного завершения
//
//    int max_danger_level = 0;
//    for (int i = 1; i <= planned_checks; ++i) {
//        int motion, door, fire;
//        cout << "\nПроверка " << i << " (введите 3 значения через пробел: движение, дверь, пожар — 0 или 1): ";
//        cin >> motion >> door >> fire;
//
//        if ((motion != 0 && motion != 1) ||
//            (door != 0 && door != 1) ||
//            (fire != 0 && fire != 1)) {
//            cout << "Ошибка: значения датчиков должны быть 0 или 1!" << endl;
//            return 1;
//        }
//
//        processed_checks++;
//        int current_level = 0;
//        string check_result = "";
//
//        if (fire == 1) {
//            current_level = 3;
//            check_result = "Критическая тревога";
//        }
//        else if ((motion == 1 && door == 1) || (motion == 1 && prev_motion)) {
//            current_level = 2;
//            check_result = "Тревога о проникновении";
//        }
//        else if (motion == 1 || door == 1) {
//            current_level = 1;
//            check_result = "Предупреждение";
//        }
//        else {
//            current_level = 0;
//            check_result = "Нормальное состояние";
//        }
//
//        // Обновляем максимальный уровень опасности за все время
//        if (current_level > max_danger_level) {
//            max_danger_level = current_level;
//        }
//
//        // Вывод данных по текущей проверке
//        cout << "Результат проверки " << i << " [движение: " << motion
//            << ", дверь: " << door << ", пожар: " << fire << "] -> "
//            << check_result << endl;
//
//        // Если сработал пожарный датчик — немедленно прекращаем работу
//        if (fire == 1) {
//            early_termination = true;
//            break;
//        }
//
//        // Запоминаем состояние датчика для итерации
//        prev_motion = (motion == 1);
//    }
//
//    // Преобразуем числовой код итоговой опасности в текст
//    string final_danger_text;
//    switch (max_danger_level) {
//    case 3:
//        final_danger_text = "Критическая тревога";
//        break;
//    case 2:
//        final_danger_text = "Тревога о проникновении";
//        break;
//    case 1:
//        final_danger_text = "Предупреждение";
//        break;
//    default:
//        final_danger_text = "Нормальное состояние";
//        break;
//    }
//
//    cout << "\n--- Итоги работы системы охраны ---" << endl;
//    cout << "Запланированное количество проверок: " << planned_checks << endl;
//    cout << "Фактическое количество обработанных проверок: " << processed_checks << endl;
//    cout << "Итоговый уровень опасности: " << final_danger_text << endl;
//    cout << "Работа завершена досрочно: " << (early_termination ? "Да" : "Нет") << endl;
//
//    return 0;
//}