#include <iostream>
#include <cstdlib>
#include <Windows.h>

int* createArr(int capacity)
{
    return new int[capacity];
}

void initArr(int*& arr, int& size, int& capacity, int initCapacity)
{
    arr = createArr(initCapacity);
    size = 0;
    capacity = initCapacity;
}

void printArr(int* arr, int size)
{
    for (int i = 0; i < size; ++i)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

void deleteArr(int* arr)
{
    delete[] arr;
}

int* addToArr(int* arr, int& size, int& capacity, int value)
{
    if (size >= capacity)
    {
        int newCapacity = capacity * 2;
        int* newArr = new int[newCapacity];

        for (int i = 0; i < size; ++i)
        {
            newArr[i] = arr[i];
        }

        delete[] arr;
        capacity = newCapacity;
        arr = newArr;
    }

    arr[size] = value;
    size++;
    return arr;
}

int* insertAtArr(int* arr, int& size, int& capacity, int index, int value)
{

    if (index == size)
    {
        return addToArr(arr, size, capacity, value);
    }

    if (size >= capacity)
    {
        int newCapacity = capacity * 2;
        int* newArr = new int[newCapacity];

        for (int i = 0; i < size; ++i)
        {
            newArr[i] = arr[i];
        }

        delete[] arr;
        capacity = newCapacity;
        arr = newArr;
    }

    for (int i = size; i > index; --i)
    {
        arr[i] = arr[i - 1];
    }

    arr[index] = value;
    size++;

    return arr;
}

int* removeAtArr(int* arr, int& size, int index)
{
    for (int i = index; i < size - 1; ++i)
    {
        arr[i] = arr[i + 1];
    }

    size--;
    return arr;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    int size = 0;
    int capacity = 5;
    int* Arr;

    initArr(Arr, size, capacity, 5);

    for (int i = 0; i < 6; ++i)
    {
        Arr = addToArr(Arr, size, capacity, (i + 1) * 10);
        std::cout << "Добавлен " << (i + 1) * 10 << ": ";
        printArr(Arr, size);
    }

    std::cout << "\n";

    Arr = insertAtArr(Arr, size, capacity, 3, 888);
    std::cout << "Вставлен 888 в индекс 3: ";
    printArr(Arr, size);

    std::cout << "\n";

    Arr = removeAtArr(Arr, size, 0);
    std::cout << "Удален элемент с индекса 0: ";
    printArr(Arr, size);

    deleteArr(Arr);

    return 0;
}