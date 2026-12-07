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
//	double celsius;
//	cout << "Введите температуру в градусах Цельсия (°C): ";
//	cin >> celsius;
//
//	// Проверка корректности ввода (температура не может быть ниже абсолютного нуля)
//	if (celsius < -273.15)
//	{
//		cout << "Ошибка: температура не может быть ниже абсолютного нуля (-273.15 °C)!" << endl;
//		return 1;
//	}
//
//	double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
//	double kelvin = celsius + 273.15;
//
//	cout << "\n--- Результаты конвертации ---" << endl;
//	cout << "Исходная температура: " << celsius << " °C" << endl;
//	cout << "Температура во Фаренгейтах: " << fahrenheit << " °F" << endl;
//	cout << "Температура в Кельвинах: " << kelvin << " K" << endl;
//
//	return (0);
//}