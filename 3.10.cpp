//#include <iostream>
//#include <string>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    int age;
//    bool hasTicket;
//    bool hasGuardian;
//    do
//    {
//        cout << "Введите возраст от 0 до 120";
//        cin >> age;
//        if (age > 0 || age < 120) {
//            cout << "Ошибка";
//            return 0;
//        }
//        cout << "Наличие действительного билета: ";
//        cin >> hasTicket;
//        cout << "Наличие совершеннолетнего сопроваждающего: ";
//        cin >> hasGuardian;
//    } while (false);
//    cout << "\n--- Проверяемые данные ---" << endl;
//    cout << "Возраст посетителя: " << age << endl;
//    cout << "Наличие билета: " << hasTicket << endl;
//    cout << "Наличие сопровождающего: " << hasGuardian << endl;
//    if (hasTicket || (age >= 18 || hasGuardian)) {
//        cout << "Результат: Проход разрешён" << endl;
//    }
//    else {
//        cout << "Результат: Проход запрещён" << endl;
//    }
//}
