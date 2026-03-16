#include<iostream>
#include<fstream>
#include<string>
int main() {
	system("chcp 1251 > nul");

	std::ifstream input("task 13_1.txt");
	std::string str;
	std::getline(input, str, '\0');
	if (input.is_open()) std::cout << "Файл открыт" << std::endl;
	else std::cout << "Файл закрыт";
	std::cout << str;
	input.close();

	return 0;
}