#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");


    int startValue = 100;
    int count = 1;
    cout << "Всего было на начало подсчёта: " << startValue << " кг\n";
    for (; startValue > 4; count++) {
        startValue -= 4;
        cout << "После " << count << " месяца у вас в запасе останется " << startValue << " кг гречки\n";
    }
    cout << "После " << count << " месяца гречка закончится\n";
}