#include <iostream>
#include <string>
int main() {
	system("chcp 1251 > nul");
	std::string str;
	std::string latinica;
	double count_latinica = 0, count_kiril = 0;
	std::cout << "Введите текст: ";
	std::getline(std::cin, str);
	std::cout << std::endl;
	//Вывод кол-во символов
	std::cout << "Кол-во введённых символов: " << str.length() << std::endl;
	std::cout << "Все латинские буквы: ";
	for (int i = 0; i < str.length(); i++) {
		if (str.at(i) >= 65 && str.at(i) <= 90 || str.at(i) >= 97 && str.at(i) <= 122) {
			count_latinica++;
			std::cout << str.at(i) << " ";
		}
	}
	std::cout << "\nВсе русские буквы: ";
	for (int i = 0; i < str.length(); i++) {
		if (str.at(i) <= -1 && str.at(i) >= -64 || str.at(i) == 'ё' || str.at(i) == 'Ё') {
			count_kiril++;
			std::cout << str.at(i) << " ";
		}
	}
	std::cout << "\n Процентов лат символов - " << (count_latinica / (count_kiril + count_latinica) * 100);
	std::cout << "\n Процентов ру символов - " << (count_kiril / (count_kiril + count_latinica) * 100);
	return 0;
}