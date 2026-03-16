#include <iostream>
int main() {
	system("chcp 1251 > nul");
	char string[31];
	std::cout << "Введите строку (макс. 30 символов): ";
	std::cin >> string;
	bool flag = false;

	char simbol;
	std::cout << "Какой символ хотите найти? >_: ";
	std::cin >> simbol;
	for (int i = 0; i < strlen(string); i++) {
		if (string[i] == simbol) {
			std::cout << i << " ";
			flag = true;
		}
	}
	if (!flag) {
		std::cout << "Символ " << simbol << " не найдет в строке " << string;
	}
	return 0;
}