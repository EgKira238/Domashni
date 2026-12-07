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
//    int t = 0; // Всего измерений
//
//    do {
//        cout << "Введите количество измерений (от 1 до 20 включительно): ";
//        cin >> t;
//        if (t < 1 || t > 20) {
//            cout << "Ошибка: некорректное количество! Попробуйте снова.\n" << endl;
//        }
//    } while (t < 1 || t > 20);
//
//    int Temp;
//    int minTemp = 0;
//    int maxTemp = 0;
//    int sumTemp = 0;
//    int hot_days = 0;
//
//    cout << "\n--- Начало ввода температур (от -50 до 50 градусов) ---" << endl;
//
//    for (int i = 1; i <= t; i++) {
//        do {
//            cout << "Измерение №" << i << ": ";
//            cin >> Temp;
//            if (Temp < -50 || Temp > 50) {
//                cout << "Ошибка: температура должна быть в диапазоне от -50 до 50! Повторите ввод.\n" << endl;
//            }
//        } while (Temp < -50 || Temp > 50);
//
//        sumTemp += Temp;
//        if (Temp > 25) {
//            hot_days++;
//        }
//
//        if (i == 1) {
//            // Для первого измерения минимум и максимум равны самому числу
//            minTemp = Temp;
//            maxTemp = Temp;
//        }
//        else {
//            // Для последующих измерений сравниваем с текущими экстремумами
//            if (Temp < minTemp) minTemp = Temp;
//            if (Temp > maxTemp) maxTemp = Temp;
//        }
//    }
//
//    double averageTemp = static_cast<double>(sumTemp) / t;
//
//    cout << "\n--------------- ИТОГИ АНАЛИЗА ---------------" << endl;
//    cout << "Общее количество измерений: " << t << endl;
//    cout << "Минимальная температура: " << minTemp << " °C" << endl;
//    cout << "Максимальная температура: " << maxTemp << " °C" << endl;
//    cout << "Сумма всех температур: " << sumTemp << " °C" << endl;
//    cout << "Средняя температура: " << averageTemp << " °C" << endl;
//    cout << "Количество измерений выше 25 °C: " << hot_days << endl;
//    cout << "-----------------------------------------------" << endl;
//
//    return 0;
//}