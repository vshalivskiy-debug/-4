#include <iostream>
#include <windows.h>
using namespace std;

// ================= ШАБЛОННА ФУНКЦІЯ =================
template <class T>
T* findElement(T arr[], int size, T key)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            return &arr[i]; // повертаємо адресу знайденого елемента
        }
    }
    return nullptr; // якщо не знайдено
}

// ================= MAIN =================
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int arr[] = { 5, 10, 15, 20, 25 };
    int size = 5;
    int key;

    cout << "Введiть число для пошуку: ";
    cin >> key;

    int* result = findElement(arr, size, key);

    if (result != nullptr)
    {
        cout << "Елемент знайдено: " << *result << endl;
    }
    else
    {
        cout << "Елемент не знайдено!" << endl;
    }

    return 0;
}