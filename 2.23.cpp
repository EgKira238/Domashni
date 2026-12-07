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
//	double price_per_item;
//	int colprod;
//	double discount_percent;
//	double tax_percent;
//
//	cout << "--- Программа расчёта стоимости покупки ---" << endl << endl;
//
//	cout << "Введите стоимость одной единицы товара (руб.): ";
//	cin >> price_per_item;
//	if (price_per_item <= 0) {
//		cout << "Ошибка: Стоимость товара должна быть больше нуля!" << endl;
//		return 1;
//	}
//
//	cout << "Введите количество товаров: ";
//	cin >> colprod;
//	if (colprod <= 0) {
//		cout << "Ошибка: Количество товаров должно быть положительным целым числом!" << endl;
//		return 1;
//	}
//
//	cout << "Введите размер скидки (от 0 до 100%): ";
//	cin >> discount_percent;
//	if (discount_percent < 0 || discount_percent > 100) {
//		cout << "Ошибка: Скидка должна быть в диапазоне от 0% до 100%!" << endl;
//		return 1;
//	}
//
//	cout << "Введите размер налога (от 0% и выше): ";
//	cin >> tax_percent;
//	if (tax_percent < 0) {
//		cout << "Ошибка: Налог не может быть отрицательным!" << endl;
//		return 1;
//	}
//
//	// 2. Расчёты
//	double total_before_discount = price_per_item * colprod;              // Общая стоимость до скидки
//	double discount_rub = total_before_discount * (discount_percent / 100.0); // Сумма скидки в рублях
//	double total_after_discount = total_before_discount - discount_rub;     // Стоимость после скидки
//	double tax_rub = total_after_discount * (tax_percent / 100.0);          // Сумма налога в рублях
//	double final_cost = total_after_discount + tax_rub;                    // Итоговая сумма к оплате
//
//	// 3. Вывод всех результатов на экран
//	cout << "\n=== Отчёт о покупке ===" << endl;
//	cout << "Стоимость одной единицы товара: " << price_per_item << " руб." << endl;
//	cout << "Количество товаров: " << colprod << " шт." << endl;
//	cout << "Общая стоимость до скидки: " << total_before_discount << " руб." << endl;
//	cout << "Размер скидки: " << discount_percent << "% (" << discount_rub << " руб.)" << endl;
//	cout << "Стоимость после скидки: " << total_after_discount << " руб." << endl;
//	cout << "Размер налога: " << tax_percent << "% (" << tax_rub << " руб.)" << endl;
//	cout << "---------------------------------------" << endl;
//	cout << "Итоговая сумма к оплате: " << final_cost << " руб." << endl;
//
//	return 0;
//}