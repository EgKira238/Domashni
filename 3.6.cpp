//#include <iostream>
//#include <string>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//    SetConsoleOutputCP(1251);
//    SetConsoleCP(1251);
//
//    int ball;
//    string grade;
//
//    do
//    {
//        cout << "Введите количество набранных баллов (от 0 до 100): ";
//        cin >> ball;
//
//        if (ball < 0 || ball > 100) {
//            cout << "Ошибка: количество баллов должно быть в диапазоне от 0 до 100 включительно." << endl;
//            return 0;
//        }
//
//    } while (false);
//
//
//    if (ball >= 90) {
//        grade = "Отлично";
//    }
//    else if (ball >= 70) {
//        grade = "Хорошо";
//    }
//    else if (ball >= 50) {
//        grade = "Удовлетворительно";
//    }
//    else {
//        grade = "Неудовлетворительно";
//    }
//
//    cout << "\nКоличество набранных баллов: " << ball << endl;
//    cout << "Итоговая оценка: " << grade << endl;
//
//    return 0;
//}