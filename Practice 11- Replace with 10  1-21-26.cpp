#include <iostream>

using namespace std;

void replace(int numbers[], int size);

int main()
{
    cout << "Replace Values less than 10" << endl << endl;

    const int size = 5;
    int numbers[size] = { 5, 12, 8, 20, 3 };

    replace(numbers, size);

    return 0;
}

void replace(int numbers[], int size)
{
    for (int index = 0; index < size; index++)
    {
        if (numbers[index] < 10)
        {
            numbers[index] = 10;
        }
        cout << numbers[index] << " " << endl << endl;
    }
}