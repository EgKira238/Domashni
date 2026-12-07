//#include <iostream>
//#include <string>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//	SetConsoleOutputCP(1251);
//	SetConsoleCP(1251);
//
//	int num;
//	do {
//		cout << "Введите целое число (от -10 до 10)";
//		cin >> num;
//	} while (num < -10 || num > 10);
//	cout << "\nИсходнае число N: " << num << "\n\n";
//	int op = 0;
//	for (int i = 1; i <= 10; ++i) {
//		int result = num * i;
//		op++;
//		cout << "Итерация " << i;
//		cout << "  Текущий множитель: " << i;
//		cout << "  Исходное число: " << num;
//		cout << "  Результат: " << num << " * " << i << " = " << result << "\n";
//	}
//}