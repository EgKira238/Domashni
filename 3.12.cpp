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
//	bool Pas;
//	bool Acc;
//
//	cout << "Пароль верный? (1 или 0): ";
//	cin >> Pas;
//	cout << "Аккаунт заблокирован? (1 или 0): ";
//	cin >> Acc;
//
//	// Логика проверки авторизации
//	string resul;
//
//	if (Acc) {
//		resul = "Аккаунт заблокирован";
//	}
//	else if (Pas) {
//		resul = "Неверный пароль";
//	}
//	else {
//		resul = "Авторизация успешна";
//	}
//	cout << "\n--- resul proverki ---" << endl;
//	cout << "Введен правильный ли пароль: " << Pas << endl;
//	cout << "Блокирован ли ак: " << Acc << endl;
//	cout << "Результат авторизации: " << resul << endl;
//}