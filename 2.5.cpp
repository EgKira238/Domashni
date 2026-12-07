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
//	string gameName = "Dota 2";
//	int releaseYear = 2014;
//	double price = 0;
//	char ageRating = 'M'; // M - Mature (17+) по системе ESRB
//	bool isAvailable = true;
//
//	cout << "Введите название игры: ";
//	getline(cin, gameName);
//
//	cout << "Введите год выпуска: ";
//	cin >> releaseYear;
//
//	cout << "Введите стоимость игры (руб.): ";
//	cin >> price;
//
//	cout << "Введите возрастное ограничение (один символ, например 'M' или '+'): ";
//	cin >> ageRating;
//
//	cout << "Игра доступна в магазине? (1 - да, 0 - нет): ";
//	cin >> isAvailable;
//
//	cout << "\n=== инфа ===" << endl;
//	cout << "Название игры: " << gameName << endl;
//	cout << "Год выпуска: " << releaseYear << " год" << endl;
//	cout << "Стоимость: " << price << " руб." << endl;
//	cout << "Возрастной рейтинг: " << ageRating << endl;
//
//	cout << "Доступность в магазине: ";
//	if (isAvailable) {
//		cout << "Доступна для покупки" << endl;
//	}
//	else {
//		cout << "Нет в наличии" << endl;
//	}
//
//	return 0;
//}