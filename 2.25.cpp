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
//	string name;
//	int health, coins;
//	double base_damage, damage_up;
//
//	cout << "Введите имя персонажа: ";
//	cin >> name;
//	cout << "Введите базовый урон: ";
//	cin >> base_damage;
//	cout << "Введите здоровье: ";
//	cin >> health;
//	cout << "Введите коэффициент усиления урона: ";
//	cin >> damage_up;
//	cout << "Введите начальное количество монет: ";
//	cin >> coins;
//	double buffed_damage = base_damage * damage_up;
//	int final_health = health - 15;
//	int final_coins = coins * 2;
//
//	cout << "\nИмя персонажа: " << name << endl;
//	cout << "Начальное здоровье: " << health << " HP" << endl;
//	cout << "Базовый урон: " << base_damage << endl;
//	cout << "Коэффициент усиления: " << damage_up << "x" << endl;
//	cout << "Начальное количество монет: " << coins << endl;
//
//	cout << "\n=== Характеристики после игрового события ===" << endl;
//	cout << "Итоговое здоровье (после получения 15 урона): " << final_health << " HP" << endl;
//	cout << "Усиленный урон: " << buffed_damage << endl;
//	cout << "Итоговое количество монет (после удвоения): " << final_coins << endl;
//}