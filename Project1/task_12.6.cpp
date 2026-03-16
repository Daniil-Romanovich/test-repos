#include <iostream>
int main() {
	system("chcp 1251 > nul");

	char user_name[31];
	char password[31];
	char repeat_password[31];
	char login_name[31];
	char login_password[31];
	bool valid_password = false;

	std::cout << "===== РЕГИСТРАЦИЯ =====";
	std::cout << "\nВведите ваше имя: ";
	std::cin >> user_name;
	while (!valid_password) {
		std::cout << "Введите пароль: ";
		std::cin >> password;
		std::cout << "Повторите пароль: ";
		std::cin >> repeat_password;
		if (strcmp(password, repeat_password) != 0) {
			std::cout << "Введённые пароли не совпадают" << "\nПовторите ввод паролей\n";
		}
		else {
			valid_password = true;
			std::cout << "===== РЕГИСТРАЦИЯ УСПЕШНА =====\n\n";
		}
	}
	bool valid_data = false;
	while (!valid_data) {
		std::cout << "===== АВТОРИЗАЦИЯ =====";
		std::cout << "\nВведите ваш логин: ";
		std::cin >> login_name;
		std::cout << "Введите ваш пароль: ";
		std::cin >> login_password;
		if (strcmp(login_name, user_name) != 0 || strcmp(password, login_password) != 0) {
			std::cout << "Вы ввели не верный логин или пароль" << "\nПовторите авторизацию\n";
		}
		else {
			valid_data = true;
			std::cout << "\n ===== Авторизация успешна =====";
		}
	}
	return 0;
}