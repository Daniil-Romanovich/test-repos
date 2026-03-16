#include <iostream>
#include <string>
int main() {
	system("chcp 1251 > nul");

	std::string str;
	std::cout << "Введите строку: ";
	std::getline(std::cin, str);
	// Удаление 1-го элемента
	str.erase(str.begin());
	std::cout << "Изменённая строка без нулевого элемента: " << str;
	std::cout << std::endl;
	// Второе изменение
	str.erase(0, 5);
	std::cout << "Изменённая строка с удалением первых 5 элементов: " << str;
	std::cout << std::endl;
	// Третье изменение
	int index_simbol;
	std::cout << "Введите индекс элемента который хотите удалить: ";
	std::cin >> index_simbol;
	str.erase(index_simbol, 1);
	std::cout << "Изменённая строка: " << str << std::endl;
	// Четвёртое изменение
	int count_delete_elements;
	std::cout << "Введите количество элементов которое хотите удалить: ";
	std::cin >> count_delete_elements;
	str.erase(0, count_delete_elements);
	std::cout << "Строка с удалёнными элементами от 0 до " << count_delete_elements << " : " << str << std::endl;
	// Пятое изменение
	int start_index, end_index;
	std::cout << "Введите индекс с какого элемента будем удалять: ";
	std::cin >> start_index;
	std::cout << "Введите конец индекса до какого будем удалять: ";
	std::cin >> end_index;
	str.erase(str.begin() + start_index, str.begin() + end_index);
	std::cout << "Изменённая строка: " << str;
	return 0;
}