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
//	int age, income; // Возраст заёмщика  Ежемесячный доход
//	bool hasDebt, hasGuarantor; // Наличие просроченной задолженности  Наличие поручителя
//
//	cout << "Введите возраст заёмщика (от 18 до 100): ";
//	cin >> age;
//
//	if (age < 18 || age > 100) {
//		cout << "Ошибка: Введен не верный возраст" << endl;
//		return 1;
//	}
//	cout << "Введите ежемесячный  доход в рублях: ";
//	cin >> income;
//	if (income < 0 || income > 10000000) {
//		cout << "Ошибка: Введена неверная сумма" << endl;
//		return 1;
//	}
//
//	cout << "Есть ли просроченная задолженность? (1 - да, 0 - нет): ";
//	cin >> hasDebt;
//	cout << "Есть ли поручитель? (1 - да, 0 - нет): ";
//	cin >> hasGuarantor;
//
//	string is;
//
//	if (age < 21 || age > 65) {
//		is = "В кредите отказано";
//	}
//	else if (hasDebt == 1) {
//		is = "В кредите отказано";
//	}
//	else if (income < 80000 && hasGuarantor == 0) {
//		is = "В кредите отказано";
//	}
//	else {
//		is = "Кредит одобрен";
//	}
//
//	cout << "Ввозраст заемщика: " << age << endl;
//	cout << "Ежемесячный доход: " << income << endl;
//	cout << "Есть ли просроченная задолженность: " << hasDebt << endl;
//	cout << "Есть ли поручитель: " << hasGuarantor << endl;
//	cout << "Результат проверки: " << is << endl;
//}