//#include <Windows.h>
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);\W
//
//int score = -1; //tekushya ocenka
//// Переменные для статистики
//int total_couch = 0;
//int negative_couch = 0;
//int neutral_couch = 0;
//int positive_couch = 0;
//int sum = 0;
//// Переменные для расчета последовательности отрицательных оценок подряд
//int current_negative_streak = 0;
//int max_negative_streak = 0;
//
//cout << "Введите оценки от 1 до 5 (для завершения введите 0):" << endl;
//
//while (true) {
//    cin >> score;
//
//    if (score == 0) {
//        break;
//    }
//
//    if (score < 1 || score > 5) {
//        cout << "Некорректная оценка! Введите число от 1 до 5." << endl;
//        continue;
//    }
//
//    cout << "Принята оценка: " << score << endl;
//
//    // Общая статистика
//    total_couch++;
//    sum += score;
//
//    if (score == 1 || score == 2) { // Анализ категории оценки и подсчет последовательности подряд
//        negative_couch++;
//        current_negative_streak++; // Увеличиваем текущую серию подряд
//
//        if (current_negative_streak > max_negative_streak) { // Если текущая серия стала больше максимальной, обновляем максимум
//            max_negative_streak = current_negative_streak;
//        }
//    }
//    else if (score == 3) {
//        neutral_couch++;
//        current_negative_streak = 0; // Серия отрицательных прервалась
//    }
//    else if (score == 4 || score == 5) {
//        positive_couch++;
//        current_negative_streak = 0; // Серия отрицательных прервалась
//    }
//}
//
//// Расчет среднего арифметического с сохранением дробной части
//double average = 0.0;
//if (total_couch > 0) {
//    average = (double)sum / total_couch;
//}
//
//// Вывод результатов
//cout << "\n     РЕЗУЛЬТАТЫ АНАЛИЗА     " << endl;
//cout << "Общее количество полученных оценок: " << total_couch << endl;
//cout << "Положительных оценок (4-5): " << positive_couch << endl;
//cout << "Нейтральных оценок (3): " << neutral_couch << endl;
//cout << "Отрицательных оценок (1-2): " << negative_couch << endl;
//cout << "Среднее арифметическое всех оценок: " << average << endl;
//cout << "Наибольшее количество отрицательных оценок подряд: " << max_negative_streak << endl;
//
//return 0;
//}