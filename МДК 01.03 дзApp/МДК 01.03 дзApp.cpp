#include <iostream>
#include <string>
using namespace std;
int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    string name;
    cout << "Введите имя: \n";
    cin >> name;
    cout << "Привет, " << name << "\n";
    return 0;
}