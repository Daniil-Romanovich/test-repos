#include <iostream>
#include <string>
#include <fstream>
int main() {
    system("chcp 1251");
    srand(time(0));
    int rows, cols;
    int min, max;
    double sum = 0, avg = 0;
    std::fstream file;

    std::cout << "Введите количество строк: ";
    std::cin >> rows;
    std::cout << "Введите кол-во элементов в строке: ";
    std::cin >> cols;

    int** arr = new int* [rows];
    for (int i = 0; i < rows; i++) arr[i] = new int[cols];

    file.open("text.txt", std::ios::out);
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = rand() % 21 - 10;
            file << arr[i][j] << "\t";
        }
        file << std::endl;
    }
    file.close();
    min = arr[0][0];
    max = arr[0][0];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (min < arr[i][j]) min = arr[i][j];
            if (max > arr[i][j]) max = arr[i][j];
            sum += arr[i][j];
        }
    }
    avg = sum / rows * cols;
    file.open("text.txt", std::ios::app);
    file << "\nМинимум: " << min << "\nМаксимум: " << max << "\nСумма: " << sum << "\nСреднее арифметическое: " << avg;
}