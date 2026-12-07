//#include <Windows.h>
//#include <iostream>
//
//using namespace std;
//
//int main() {
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    
//    int blocked, code, used = 0, failed = 0;
//    bool ok = false;
//
//    cout << "Состояние блокировки (1 - заблокирован, 0 - доступен): ";
//    cin >> blocked;
//    if (blocked != 0 && blocked != 1) return 1;
//
//    int init_blocked = blocked;
//
//    if (blocked == 0) {
//        for (int i = 1; i <= 3; i++) {
//            cout << "Попытка " << i << ". Введите код (0-9999): ";
//            cin >> code;
//            if (code < 0 || code > 9999) return 1;
//            used++;
//            if (code == 4826) {
//                cout << "Результат попытки " << i << ": Верный код\n";
//                ok = true;
//                break;
//            }
//            cout << "Результат попытки " << i << ": Неверный код\n";
//            failed++;
//        }
//        if (!ok && failed == 3) blocked = 1;
//    }
//
//    cout << "\nИсходная блокировка: " << init_blocked << endl;
//    cout << "Использовано попыток: " << used << endl;
//    cout << "Неудачных попыток: " << failed << endl;
//    cout << "Итоговая блокировка: " << blocked << endl;
//    cout << "Авторизация: " << (ok ? "Успешно" : "Отказ") << endl;
//    return 0;
//}