#include <iostream>
int main() {
	system("chcp 1251");
	char string[31];
	std::cout << "¬ведите строку >_: ";
	std::cin >> string;
	for (int i = 0; i < strlen(string) - 1; i++) { std::cout << string[i] << std::endl; }
	for (int i = strlen(string) - 1; i >= 0; i--) {std::cout << string[i] << " ";}
	return 0;
}