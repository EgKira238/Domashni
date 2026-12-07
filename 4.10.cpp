//#include <iostream>
//#include <string>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//	SetConsoleOutputCP(1251);
//	SetConsoleCP(1251);
//	int startnum, doublenum;
//	do {
//		cout << "Введите начальное число (от 1 до 20): ";
//		cin >> startnum;
//	} while (startnum < 1 || startnum > 20);
//	do {
//		cout << "Введите количество удвоений (от 1 до 8): ";
//		cin >> doublenum;
//	} while (doublenum < 1 || doublenum > 8);
//	cout << "\n---исход дан---\n";
//	cout << "Начальное число: " << startnum << "\n";
//	cout << "Количество запланированных удвоений: " << doublenum << "\n";
//
//	long long donum = startnum;
//	for (int i = 1; i <= doublenum; i++) {
//		long long b = donum;
//		donum *= 2;
//
//		cout << " Итерация " << i;
//		cout << " До удвоения: " << b;
//		cout << " После удвоения: " << donum << "\n";
//
//		cout << "Итоговое значения числа после всех удвоений: " << donum << endl;
//	}
//}