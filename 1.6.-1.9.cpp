
#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <string>
#include <clocale>

int main()
{
    //задачи от 1.6 - 1.9

    double PI = 3.1415926;
    std::cout << std::fixed << std::setprecision(3) << PI << std::endl;
    double e = 2.71828;
    std::cout << std::fixed << std::setprecision(1) << e << std::endl;
    int number_1;
    std::cin >> number_1; 
    setlocale(LC_ALL, ""); 
    std::wcout << L"Вы ввели число: " << number_1 << "\n";
    int number_2;
    std::cin >> number_2;
    std::wcout << number_2 << L"- вот такое число вы ввели" << "\n";

}