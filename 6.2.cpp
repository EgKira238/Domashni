//#include <Windows.h>
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    const int chek = 5;
//    int scores[chek];
//
//    for (int i = 0; i < chek; ++i) {
//        cout << "РаУнД " << ": ";
//        cin >> scores[i];
//
//        if (scores[i] < -20 || scores[i] > 100) {
//            cout << "Ошибка: ne verni vvod";
//            return 1;
//        }
//    }
//
//    int total_score = 0;
//    for (int i = 0; i < chek; ++i) {
//        total_score += scores[i];
//    }
//
//    cout << "\n --- Результат всех раундов ---" << endl;
//    for (int i = 0; i < chek; ++i) {
//        cout << "Раунд " << (i + 1) << ": " << scores[i] << " очков" << endl;
//    }
//
//    cout << "\n--- Отдельные раунды ---" << endl;
//    cout << "Первый раунд :" << scores[0] << endl;
//    cout << "Третий раунд :" << scores[2] << endl;
//    cout << "Пятый раунд :" << scores[4] << endl;
//
//    cout << "\n--- Итоги турика ---" << endl;
//    cout << "Сум кол очков (ну типо линзы и тд) :" << total_score << endl;
//}