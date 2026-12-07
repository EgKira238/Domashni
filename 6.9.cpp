#include <Windows.h>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int tip[8];
    
        cout << "Введите виды товаров:\n";
        for (int i = 0; i < 6; i++) {
            while (true) {
                cout << "Товар" << i + 1 << " ";
                cin >> tip[i];
                if (tip[i] >= 0 && tip[i] <= 100)
                    break;
                cout << "Ошибка\n";
            }
        }   