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
//    int ocenka[4][3];
//
//    // Ввод оценок
//    for (int i = 0; i < 4; i++) {
//        cout << "Введите 3 оценки студента " << i + 1 << ": ";
//        for (int j = 0; j < 3; j++) {
//            cin >> ocenka[i][j];
//        }
//    }
//
//    // Вывод оценок всех студентов
//    cout << "\nОценки студентов:\n";
//    for (int i = 0; i < 4; i++) {
//        cout << "Студент " << i + 1 << ": ";
//        for (int j = 0; j < 3; j++) {
//            cout << ocenka[i][j] << " ";
//        }
//        cout << "\n";
//    }
//
//    // Средняя оценка, двойки каждого студента и все пятёрки
//    int total_twos = 0;
//    int total_fives = 0;
//
//    cout << "\nРезультаты по студентам:\n";
//    for (int i = 0; i < 4; i++) {
//        double sum = 0; // Тип double, чтобы при делении сохранилась дробная часть
//        int twos = 0;
//
//        for (int j = 0; j < 3; j++) {
//            sum += ocenka[i][j];
//
//            if (ocenka[i][j] == 2) {
//                twos++;
//                total_twos++;
//            }
//            if (ocenka[i][j] == 5) {
//                total_fives++;
//            }
//        }
//
//        cout << "Студент " << i + 1 << ": средний балл = " << sum / 3
//            << ", двоек = " << twos << "\n";
//    }
//
//    // Пятёрки по каждому предмету
//    cout << "\nПятёрки по предметам:\n";
//    for (int j = 0; j < 3; j++) {
//        int subject_fives = 0;
//        for (int i = 0; i < 4; i++) {
//            if (ocenka[i][j] == 5) {
//                subject_fives++;
//            }
//        }
//        cout << "Предмет " << j + 1 << ": " << subject_fives << "\n";
//    }
//
//
//    cout << "\nВсего пятёрок среди всех студентов: " << total_fives << "\n";
//
//    if (total_twos == 0) {
//        cout << "Двоек нет ни у одного студента.\n";
//    }
//    else {
//        cout << "Общее количество двоек: " << total_twos << "\n";
//    }
//
//    return 0;
//}