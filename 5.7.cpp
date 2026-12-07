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
//    long long original_n;
//    cout << "Введите целое число (от -1000000000 до 1000000000): ";
//    cin >> original_n;
//
//    if (original_n < -1000000000 || original_n > 1000000000) {
//        cout << "Ошибка: число выходит за пределы допустимого диапазона!" << endl;
//        return 1;
//    }
//
//    // Берем модуль числа, чтобы знак минус не мешал вычислениям
//    long long n = (original_n < 0) ? -original_n : original_n;
//
//    int count = 0;          // Количество цифр
//    int sum = 0;            // Сумма цифр
//    int max_digit = 0;      // Максимальная цифра
//    bool oneone_digit = false;  // Наличие пары одинаковых соседних цифр
//    int pred_digit = -1;    // Предыдущая цифра
//
//    do {
//        int current_digit = n % 10;
//
//        count++;
//        sum += current_digit;
//
//        if (current_digit > max_digit) {
//            max_digit = current_digit;
//        }
//
//        if (current_digit == pred_digit) {
//            oneone_digit = true;
//        }
//
//        pred_digit = current_digit;
//        n /= 10;
//    } while (n > 0);
//
//    cout << "\nРезультаты анализа:" << endl;
//    cout << "Исходное число: " << original_n << endl;
//    cout << "Количество цифр: " << count << endl;
//    cout << "Сумма цифр: " << sum << endl;
//    cout << "Наибольшая цифра: " << max_digit << endl;
//    cout << "Одинаковые соседние цифры: " << (oneone_digit ? "есть" : "нет") << endl;
//
//    return 0;
//}