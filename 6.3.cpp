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
//    const int Items = 5;
//    int stock[Items] = { 12, 0, 7, 25, 4 };
//
//    cout << "--- Начальные остатки на складе ---" << endl;
//    for (int i = 0; i < Items; ++i) {
//        cout << "Товар №" << (i + 1) << ": " << stock[i] << " ед." << endl;
//    }
//
//    int item_number;
//    int incoming_amount;
//
//    cout << "\nВведите номер товара для пополнения (от 1 до 5): ";
//    cin >> item_number;
//
//    cout << "Введите количество поступивших единиц (от 0 до 100): ";
//    cin >> incoming_amount;
//
//    if (item_number < 1 || item_number > 5 ||
//        incoming_amount < 0 || incoming_amount > 100) {
//        cout << "Ошибка: некорректный номер товара или количество" << endl;
//        return 1;
//    }
//    // Переводим пользовательский номер товара (1..5) в индекс массива (0..4)
//    int index = item_number - 1;
//
//    int stock_before = stock[index];
//    stock[index] += incoming_amount;
//    int stock_after = stock[index];
//
//    cout << "\n--- Информация о поступлении ---" << endl;
//    cout << "Номер выбранного товара: " << item_number << endl;
//    cout << "Количество поступивших единиц: " << incoming_amount << " ед." << endl;
//    cout << "Остаток товара №" << item_number << " до поступления: " << stock_before << " ед." << endl;
//    cout << "Остаток товара №" << item_number << " после поступления: " << stock_after << " ед." << endl;
//
//    cout << "\n--- Обновлённые остатки на складе ---" << endl;
//    for (int i = 0; i < Items; ++i) {
//        cout << "Товар №" << (i + 1) << ": " << stock[i] << " ед." << endl;
//    }
//}