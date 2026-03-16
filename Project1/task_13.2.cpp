#include<iostream>
#include<fstream>
#include<string>
int main() {
	system("chcp 1251> nul");

	std::string str;
	std::cout << "¬ведите строку: ";
	std::getline(std::cin, str);
	std::ofstream output("task 13_2.txt");
	output << str;

	return 0;
}