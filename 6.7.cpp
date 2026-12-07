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
//    int score[6];
//
//    cout << "Введите очки 6 игроков (от -100 до 1000):\n";
//    for (int i = 0; i < 6; i++) {
//        while (true) {
//            cout << "Игрок:" << i + 1 << " ";
//            cin >> score[i];
//            if (score[i] >= -100 && score[i] <= 1000)
//                break;
//            cout << "Ошибка: очки должны быть от -100 до 1000. Повторите ввод.\n";
//        }
//    }
//
//    int maxScore = score[0];
//    int minScore = score[0];
//    for (int i = 1; i < 6; i++) {
//        if (score[i] > maxScore) maxScore = score[i];
//        if (score[i] < minScore) minScore = score[i];
//    }
//
//    cout << "\n Результаты игроков \n";
//    for (int i = 0; i < 6; i++) {
//        cout << "Игрок " << i + 1 << ": " << score[i] << " очков\n";
//    }
//
//    cout << "\nМаксимальный результат: " << maxScore << "\n";
//    cout << "Игрок с максимумом: ";
//    for (int i = 0; i < 6; i++) {
//        if (score[i] == maxScore)
//            cout << i + 1 << " ";
//    }
//    cout << "\n";
//
//    cout << "\nМинимальный результат: " << minScore << "\n";
//    cout << "Игрок с минимумом: ";
//    for (int i = 0; i < 6; i++) {
//        if (score[i] == minScore)
//            cout << i + 1 << " ";
//    }
//    cout << "\n";
//
//    return 0;
//}