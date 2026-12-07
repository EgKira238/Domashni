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
//    int seats[10] = {0};
//
//    int successful_bookings = 0;
//    int successful_cancellations = 0;
//    int rejected_operations = 0;
//
//    int command;
//    int seat_number;
//
//    while (true) {
//        cout << "\nДоступные команды:\n";
//        cout << "1: забронировать выбранное место\n";
//        cout << "2: отменить бронирование выбранного места\n";
//        cout << "0: завершить работу программы\n";
//        cout << "Введите команду: ";
//        cin >> command;
//
//        if (command == 0) {
//            break;
//        }
//
//        cout << "Введите номер места (от 1 до 10): ";
//        cin >> seat_number;
//
//        int index = seat_number - 1;
//
//        if (command == 1) {
//            if (seats[index] == 0) {
//                seats[index] = 1;
//                successful_bookings++;
//                cout << "Результат: Место " << seat_number << " успешно забронировано\n";
//            }
//            else {
//                rejected_operations++;
//                cout << "Результат: Операция отклонена. Место " << seat_number << " уже занято\n";
//            }
//        }
//        else if (command == 2) {
//            if (seats[index] == 1) {
//                seats[index] = 0;
//                successful_cancellations++;
//                cout << "Результат: Бронирование места " << seat_number << " успешно отменено\n";
//            }
//            else {
//                rejected_operations++;
//                cout << "Результат: Операция отклонена. Место " << seat_number << " уже свободно\n";
//            }
//        }
//
//        // Вывод актуального состояния выбранного места
//        cout << "Актуальное состояние места " << seat_number << ": ";
//        if (seats[index] == 1) {
//            cout << "занято\n";
//        }
//        else {
//            cout << "свободно\n";
//        }
//
//        // Вывод текущей статистики
//        cout << "Успешных бронирований: " << successful_bookings << "\n";
//        cout << "Успешных отмен: " << successful_cancellations << "\n";
//        cout << "Отклонённых операций: " << rejected_operations << "\n";
//    }
//
//    cout << "\n--- Работа программы завершена ---\n";
//    cout << "Итоговое состояние мест:\n";
//
//    int occupied_count = 0;
//    for (int i = 0; i < 10; i++) {
//        cout << "Место " << (i + 1) << ": ";
//        if (seats[i] == 1) {
//            cout << "занято\n";
//            occupied_count++;
//        }
//        else {
//            cout << "свободно\n";
//        }
//    }
//
//    int free_count = 10 - occupied_count;
//
//    cout << "\nИтоговая статистика:\n";
//    cout << "Занятых мест: " << occupied_count << "\n";
//    cout << "Свободных мест: " << free_count << "\n";
//    cout << "Успешных бронирований: " << successful_bookings << "\n";
//    cout << "Успешных отмен: " << successful_cancellations << "\n";
//    cout << "Отклонённых операций: " << rejected_operations << "\n";
//
//    return 0;
//}