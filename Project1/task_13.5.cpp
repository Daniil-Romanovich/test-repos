#include <iostream>
#include <fstream>
#include <string>
int main() {
    system("chcp 1251 > n");
    std::string first_name, second_name;
    std::string first_str;
    std::string second_str;
    std::cout << "Введите имя файла для ревёрса: ";
    std::getline(std::cin, first_name);

    std::ifstream input_file(first_name);
    std::getline(input_file, first_str);
    std::cout << "Текущие содержимое файла: " << first_str << std::endl;
    input_file.close();

    std::cout << "Введите имя файла в который запишем ревёрс: ";
    std::getline(std::cin, second_name);
    std::ofstream output(second_name);
    for (int i = first_str.length() - 1; i >= 0; i--) output << first_str.at(i);
    output.close();

    std::cout << "Ревёрс записна в файл: " << second_name << std::endl;
    std::cout << "Содержимое файла " << second_name << " после ревёрса: " << second_str << std::endl;
    return 0;
}