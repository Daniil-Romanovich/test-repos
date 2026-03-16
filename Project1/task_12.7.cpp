#include <iostream>
#include <string>
int main() {
	system("chcp 1251 > nul");

	std::string user_name, login_name, login_password, passowrd, repeat_pssword;
	bool passowrd_match = false, valid_data = false;

	std::cout << "Введите ваше имя: ";
	std::getline(std::cin, user_name);
	while (!passowrd_match) {
		std::cout << "Введите пароль: ";
		std::getline(std::cin, passowrd);
		std::cout << "Введите пароль повторно: ";
		std::getline(std::cin, repeat_pssword);
		if (passowrd != repeat_pssword) std::cout << "Введённые пароли должны совподать" << "\nПовторите ввод\n\n";
		else {
			passowrd_match = true;
			std::cout << "Регистарция успешна!";
		}
	}
	std::cout << "\n===== АВТОРИЗАЦИЯ =====\n";
	while (!valid_data) {
		std::cout << "Введите ваш логин: ";
		std::getline(std::cin, login_name);
		std::cout << "Введите ваш пароль: ";
		std::getline(std::cin, login_password);
		if (login_name != user_name || login_password != passowrd) std::cout << "Вы ввели неверный логин или пароль" << "\nПовторите ввод\n";
		else {
			valid_data = true;
			std::cout << "\nВы успешно авторизировались!";
		}
	}
	return 0;
}