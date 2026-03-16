#include <iostream>
#include <fstream>
#include <string>
int main() {
    system("chcp 1251 > n");
    int choice, step = 0;
    std::string file_name, str;
    std::cout << "Введите название файла: ";
    std::getline(std::cin, file_name);
    std::fstream file;
    std::cout << "1. шифровать\n2. дешифровать";
    std::cout << "\n>_: ";
    std::cin >> choice;
    switch (choice) {
    case 1:
    case 2: {
        std::cout << "Введите шаг: ";
        std::cin >> step;
        int direction = (choice == 1) ? 1 : -1;

        std::ifstream file(file_name);
        std::string str;
        std::getline(file, str, '\0');
        file.close();

        for (int i = 0; i < str.length(); i++) {
            str.at(i) = str.at(i) + (step * direction);
        }

        std::ofstream out_file(file_name);
        out_file << str;
        out_file.close();

        std::cout << str << std::endl;
        break;
    }
    default: { std::cout << "На выбор доступны пункты только от 1 до 2"; exit(0); }
          return 0;
    }
}