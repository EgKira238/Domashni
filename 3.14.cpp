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
//    int enemy1 = 3;
//    int enemy2 = 7;
//    int start, act;
//
//    cout << "Введите начальную позицию персонажа (0-9): ";
//    cin >> start;
//    cout << "Выберите действие (1 - влево, 2 - вправо, 3 - остаться на месте): ";
//    cin >> act;
//
//    int fpos = start;
//
//    // switch вычисляет новую позицию
//    switch (act)
//    {
//    case 1: fpos = start - 1; break;
//    case 2: fpos = start + 1; break;
//    case 3: break;
//    default:
//        cout << "Ошибка: неверный код действия!" << endl;
//        return 1;
//    }
//
//    bool impossible = (fpos < 0 || fpos > 9);
//    if (impossible)
//        fpos = start;
//
//    string result;
//    if (impossible)
//        result = "Перемещение невозможно";
//    else if (fpos == enemy1 || fpos == enemy2)
//        result = "Атака противника";
//    else
//        result = "Клетка пуста";
//
//    cout << "\nНачальная позиция: " << start << endl;
//    cout << "Код выбранного действия: " << act << endl;
//    cout << "Итоговая позиция: " << fpos << endl;
//    cout << result << endl;
//
//    return 0;
//}