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
//    int joui[8];
//        
//
//
//        cout << "Введите 8 артикулов каталога (от 1000 до 9999):\n";
//        for (int i = 0; i < 8; i++) {
//            while (true) {
//                cout << "Позиция " << i + 1 << ": ";
//                cin >> joui[i];
//                if (joui[i] >= 1000 && joui[i] <= 9999)
//                    break;
//                cout << "Ошибка: артикул должен быть от 1000 до 9999. Повторите ввод.\n";
//            }
//        }
//
//        int search;
//        cout << "\nВведите артикул для поиска: ";
//        cin >> search;
//
//        int count = 0;
//        int first = 0;
//
//        cout << "\n--- Результат поиска ---\n";
//        cout << "Позиции каталога:\n";
//        for (int i = 0; i < 8; i++) {
//            if (joui[i] == search) {
//                cout << "  Позиция " << i + 1 << ": " << joui[i] << "  <-- совпадение\n";
//                count++;
//                if (first == 0)
//                    first = i + 1;
//            }
//            else {
//                cout << "  Позиция " << i + 1 << ": " << joui[i] << "\n";
//            }
//        }
//
//        cout << "\nИскомый артикул: " << search << "\n";
//
//        if (count > 0) {
//            cout << "Количество совпадений: " << count << "\n";
//            cout << "Номер первой позиции с совпадением: " << first << "\n";
//        }
//        else {
//            cout << "Товар с таким артикулом в каталоге отсутствует.\n";
//        }
//
//        return 0;
//    }