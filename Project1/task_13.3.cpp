#include<iostream>
#include<fstream>
#include<string>
int main() {
	system("chcp 1251 > nul");

	std::ifstream input("text.txt");
	std::string str;
	std::getline(input, str);
	std::cout << str;
	input.close();

	return 0;
}