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
//	double workday, power_watts, tariff;
//	int days;
//
//	cout << "Введите мощность устройства (в Ваттах): ";
//	cin >> power_watts;
//	cout << "Введите количество часов работы устройства за один день (0-24): ";
//	cin >> workday;
//	if (workday < 0 || workday > 24) {
//		cout << "Ошибка67: Количество от 0 до 24!" << endl;
//		return 1;
//	}
//	cout << "Введите количество дней использования: ";
//	cin >> days;
//
//	cout << "Введите тариф (руб. за кВт*ч): ";
//	cin >> tariff;
//
//	double total_hours = workday * days;
//	double energy_kwh = (power_watts / 1000.0) * total_hours;
//	double total_cost = energy_kwh * tariff;
//
//	cout << "\n=== Отчёт по потреблению электроэнергии ===" << endl;
//	cout << "Мощность устройства: " << power_watts << " Вт" << endl;
//	cout << "Количество часов работы в день: " << workday << " ч." << endl;
//	cout << "Количество дней использования: " << days << endl;
//	cout << "Тариф за киловатт-час: " << tariff << " руб./кВт⋅ч" << endl;
//	cout << "\nОбщее время работы: " << total_hours << " ч." << endl;
//	cout << "Потребление электроэнергии: " << energy_kwh << " кВт⋅ч" << endl;
//	cout << "Итоговая стоимость: " << total_cost << " руб." << endl;
//
//	return 0;
//}