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
//    int arr[10];
//    int valid = 0;
//    int nevalid = 0;
//
//    cout << "Введите размер деталей:\n";
//    for (int i = 0; i < 10; i++) {
//        cout << "Деталь :" << i + 1;
//        cin >> arr[i]; // ИСПРАВЛЕНО: было arr[10]
//
//        while (arr[i] < 90 || arr[i] > 110) {
//            cout << "Ошибка! Введите размер от 90 до 110: ";
//            cin >> arr[i];
//        }
//    }
//
//    cout << "\nРезультат:\n";
//    for (int i = 0; i < 10; ++i) {
//        string result;
//        if (arr[i] >= 98 && arr[i] <= 102) {
//            result = "Годен";
//            valid++;
//        }
//        else {
//            result = "Негоден";
//            nevalid++;
//        }
//        cout << "Деталь №" << i + 1 << " — " << arr[i] << " мм (" << result << ")\n";
//    }
//
//    cout << "\nГодные детали: " << valid << "\n";
//    cout << "Негодные детали: " << nevalid << "\n";
//
//    if (nevalid > 0) { // ИСПРАВЛЕНО: добавлена открывающая скобка {
//        cout << "Номера бракованных товаров: ";
//        for (int i = 0; i < 10; i++)
//        {
//            if (arr[i] < 98 || arr[i] > 102)
//            {
//                cout << i + 1 << " ";
//            }
//        }
//        cout << "\n";
//    }
//    else
//    {
//        cout << "Брак отсутствует.\n";
//    }
//
//    return 0;
//}