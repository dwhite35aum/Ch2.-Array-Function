#include <iostream>

using namespace std;

void passed(int numbers[], int size);

int main()
{
    const int size = 5;
    int numbers[size] = { 35, 78, 40, 22, 90 };

    cout << "Count Passed Students" << endl << endl;

    cout << "Passed Students: ";
    passed(numbers, size);

    return 0;
}

void passed(int numbers[], int size)
{
    for (int index = 0; index < size; index++)
    {
        if (numbers[index] >= 40)
        {
            cout << numbers[index] << " ";
        }
    }
}