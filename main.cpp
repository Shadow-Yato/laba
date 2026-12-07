#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int N;

    cout << "Введите количество чисел: ";
    cin >> N;

    if (N < 1)
    {
        cout << "Ошибка! Число должно быть больше нуля." << endl;
        return 0;
    }

    if (N > 94)
    {
        cout << "Ошибка! Максимальное количество чисел - 94." << endl;
        return 0;
    }

    unsigned long long a = 0;
    unsigned long long b = 1;

    cout << "Числа Фибоначчи:" << endl;

    for (int i = 0; i < N; i++)
    {
        cout << a << " ";

        unsigned long long next = a + b;
        a = b;
        b = next;
    }

    cout << endl;

    return 0;
}
