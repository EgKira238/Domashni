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
//	int drinksS, drinksK, dessertsS, dessertsK, drinO, desseO, om, garnit, omg;
//
//	cout << "Стоимость десертов";
//	cin >> drinksS;
//	cout << "Кол десертов";
//	cin >> drinksK;
//
//	cout << "Стоимость напитков";
//	cin >> dessertsS;
//	cout << "Кол напитков";
//	cin >> dessertsK;
//
//	drinO = drinksS * drinksK;
//	desseO = dessertsS * dessertsK;
//	om = drinO + desseO;
//	garnit = (om / 100 ) * 5;
//	omg = om + garnit;
//
//	cout << "\n================ Ваш чек ================" << endl;
//	cout << "Стоимость всех напитков: " << drinO << " руб." << endl;
//	cout << "Стоимость всех десертов: " << desseO << " руб." << endl;
//	cout << "-----------------------------------------" << endl;
//	cout << "Общая стоимость заказа без сбора: " << om << " руб." << endl;
//	cout << "Размер сервисного сбора (5%):     " << garnit << " руб." << endl;
//	cout << "-----------------------------------------" << endl;
//	cout << "Итоговая сумма к оплате:          " << omg << " руб." << endl;
//	cout << "=========================================" << endl;
//
//	return 0;
//}