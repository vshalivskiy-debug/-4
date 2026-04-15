#include <iostream>
#include <vector>
#include <cctype>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    vector<char> v(10); // створення вектора з 10 елементів
    unsigned int i;

    // вивід розміру вектора
    cout << "Розмiр = " << v.size() << endl;

    // заповнення вектора
    for (i = 0; i < 10; i++)
        v[i] = i + 'a';

    // вивід вмісту
    cout << "Поточний вмiст:\n";
    for (i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << "\n\n";

    cout << "Розширений вектор\n";

    // додавання елементів
    for (i = 0; i < 10; i++)
        v.push_back(i + 10 + 'a');

    // новий розмір
    cout << "Новий розмiр = " << v.size() << endl;

    // вивід нового вмісту
    cout << "Поточний вмiст:\n";
    for (i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << "\n\n";

    // перетворення у великі букви
    for (i = 0; i < v.size(); i++)
        v[i] = toupper(v[i]);

    cout << "Модифiкований вмiст:\n";
    for (i = 0; i < v.size(); i++)
        cout << v[i] << " ";

    cout << endl;

    return 0;
}