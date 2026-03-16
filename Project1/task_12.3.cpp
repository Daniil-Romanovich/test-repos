#include <iostream>
int main() {
	system("chcp 1251 > nul");
	char name[20];
	char city[20];
	int birthday;
	int mounth;
	int year;
	
	std::cout << "¬ведиет своЄ им€ >_: ";
	std::cin >> name;
	std::cout << "¬ведите день рождени€ >_: ";
	std::cin >> birthday;
	std::cout << "¬ведите мес€ц рождени€ >_: ";
	std::cin >> mounth;
	std::cout << "¬ведите год рождени€ >_: ";
	std::cin >> year;
	std::cout << "ќткуда вы? >_: ";
	std::cin >> city;
	std::cout << "Hello, " << name << " from " << city << " " << birthday << "." << mounth << "." << year << " dob. You age is " << (2026 - year);
}