#include<iostream>
#include<fstream>
#include<string>
int main() {
	system("chcp 1251 > nul");

	std::ofstream input("task_13.4.txt");
	std::string str;
	std::cout << "¬ведите строку: ";
	std::getline(std::cin, str);
	input << str;
	input.close();

	return 0;
}