#include <iostream>
int main() {
	system("chcp 1251 > nul");
	char name[31];
	char surname[31];
	std::cout << "Введите ваше имя и фамилию(макс. 30 символов): ";
	std::cin >> name >> surname;
	std::cout << "Приветствую, " << surname << " " << name << std::endl;
	return 0;
}