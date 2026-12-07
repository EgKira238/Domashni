//#include <iostream>
//#include <string>
//#include <vector>
//#include <Windows.h>
//using namespace std;
//
//int main()
//{
//	SetConsoleOutputCP(1251);
//	SetConsoleCP(1251);
//
//	vector<int> numbers(4);
//
//	cout << "--- Программа расчёта через векторный массив ---" << endl << endl;
//
//	// Ввод данных через цикл
//	for (int i = 0; i < 4; i++) {
//		cout << "Введите число #" << (i + 1) << ": ";
//		cin >> numbers[i];
//	}
//
//	int sum = 0;
//	// Считаем сумму элементов вектора с помощью современного цикла (range-based for)
//	for (int num : numbers) {
//		sum += num;
//	}
//
//	double average = sum / 4.0;
//	// Первый элемент вектора находится под индексом 0
//	double difference = numbers[0] - average;
//
//	cout << "\n=== Исходные данные (из вектора) ===" << endl;
//	for (int i = 0; i < 4; i++) {
//		cout << "Число " << (i + 1) << ": " << numbers[i] << endl;
//	}
//
//	cout << "\n=== Результаты вычислений ===" << endl;
//	cout << "Сумма чисел: " << sum << endl;
//	cout << "Среднее арифметическое: " << average << endl;
//	cout << "Разность: " << difference << endl;
//}