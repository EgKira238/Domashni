//#include <iostream>
//#include <string>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//	SetConsoleOutputCP(1251);
//	SetConsoleCP(1251);
//	int N;
//	do {
//		cout << "Введите целое число (от 1 до 10)";
//		cin >> N;
//	} while (N < 1 || N > 10);
//	cout << "Введённое число N: " << N << "\n\n";
//	long long facktorial = 1;
//	int interaktiv = 1;
//	for (int cou = 1; cou <= N; ++cou) {
//		facktorial *= cou;
//		cout << "Итерация " << interaktiv;
//		cout << "Текущий счетчик" << cou;
//		cout << "Накопленое произведение" << facktorial << "\n";
//		interaktiv++;
//	}
//	cout << "\nИтоговое значение факториала числа " << N << " равно: " << facktorial << endl;
//}