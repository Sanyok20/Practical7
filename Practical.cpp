#include <iostream>
#include <windows.h>
#include <cmath>
using namespace std;

void printRectangle(int height, int width)
{
    for (size_t i = 0; i < height; i++)
    {
        for (size_t j = 0; j < width; j++)
        {
            cout << "*";
        }
        cout << "\n";
    }
}

void calculateFactorial(int number)
{
    int factorial = 1;
    for (size_t i = 1; i <= number; i++)
    {
        factorial *= i;
    }
    cout << "Факторіал числа " << number << " = " << factorial << "\n";
}

void checkNumber(int num)
{
    bool primeNum = true;
    if (num <= 1)
    {
        primeNum = false;
    }
    for (size_t i = 2; i < num; i++)
    {
        if (num % i == 0)
        {
            primeNum = false;
            break;
        }
        else
        {
            primeNum = true;
        }
    }
    if (primeNum)
    {
        cout << "Число є простим\n";
    }
    else
    {
        cout << "Число не є простим\n";
    }
}

void returnCube(int n)
{
    cout << "Число " << n << " в кубі = " << pow(n, 3) << "\n";
}

void findMax(int num1, int num2)
{
    num1 > num2 ? cout << "Найбільше число = " << num1 << "\n" : cout << "Найбільше число = " << num2 << "\n";
}

void returnTrueFalse(int value)
{
    if (value > 0)
    {
        cout << "true\n";
    }
    else
    {
        cout << "false\n";
    }
}

void defineMinMax(int arr[], const int size = 5)
{
    for (size_t i = 0; i < size; i++)
    {
        cout << "Введіть елемент масиву : ";
        cin >> arr[i];
    }
    int min_num = arr[0];
    int max_num = arr[0];
    int min_index = 0;
    int max_index = 0;
    for (size_t i = 0; i < size; i++)
    {
        if (max_num < arr[i])
        {
            max_num = arr[i];
            max_index = i;
            
        }
        if (min_num > arr[i])
        {
            min_num = arr[i];
            min_index = i;
        }
    }
    cout << "Мінімальний елемент = " << min_num << ", його індекс = " << min_index << "\n";
    cout << "Максимальний елемент = " << max_num << ", його індекс = " << max_index << "\n";
}

void changeOrder(int array[], const int SIZE = 5)
{
    for (size_t i = 0; i < SIZE; i++)
    {
        cout << "Введіть елемент масиву : ";
        cin >> array[i];
    }
    for (size_t i = 0; i < SIZE / 2; i++)
    {
        int temp = array[i];
        array[i] = array[SIZE - 1 - i];
        array[SIZE - 1 - i] = temp;
    }
    cout << "Змінений масив : ";
    for (size_t i = 0; i < SIZE; i++)
    {
        cout << array[i] << " ";
    }
    cout << "\n";
}

void quantityPrime(int own_array[], const int array_size = 5)
{
    for (size_t i = 0; i < array_size; i++)
    {
        cout << "Введіть елемент масиву : ";
        cin >> own_array[i];
    }
    int count_prime = 0;
    for (size_t i = 0; i < array_size; i++)
    {
        bool prime_num = true;
        if (own_array[i] < 2)
        {
            prime_num = false;
        }
        for (size_t j = 2; j <= own_array[i] / 2; j++)
        {
            if (own_array[i] % j == 0)
            {
                prime_num = false;
                break;
            }
        }
        if (prime_num)
        {
            count_prime += 1;
        }
    }
    cout << "К-сть простих чисел = " << count_prime << "\n";
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    int height, width;
    cout << "Введіть висоту прямокутника : ";
    cin >> height;
    cout << "Введіть ширину прямокутника : ";
    cin >> width;
    printRectangle(height, width);
    cout << "-------\n";
    int number, factorial = 1;
    cout << "Введіть число : ";
    cin >> number;
    calculateFactorial(number);
    cout << "-----------------------\n";
    int num;
    cout << "Введіть число : ";
    cin >> num;
    checkNumber(num);
    cout << "------------------\n";
    int n;
    cout << "Введіть число : ";
    cin >> n;
    returnCube(n);
    cout << "--------------------\n";
    int num1, num2;
    cout << "Введіть перше число : ";
    cin >> num1;
    cout << "Введіть друге число : ";
    cin >> num2;
    findMax(num1, num2);
    cout << "-------------------\n";
    int value;
    cout << "Введіть значення : ";
    cin >> value;
    returnTrueFalse(value);
    cout << "-----\n";
    const int size = 5;
    int arr[size];
    defineMinMax(arr, size);
    cout << "-----------------------------------------\n";
    const int SIZE = 5;
    int array[SIZE];
    changeOrder(array, SIZE);
    cout << "--------------------------\n";
    const int array_size = 5;
    int own_array[array_size];
    quantityPrime(own_array, array_size);
    cout << "-----------------------\n";
}