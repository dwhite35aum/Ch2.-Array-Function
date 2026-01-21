#include <iostream>

using namespace std;

void check_number(int numbers[], int size, int search_number);

int main()
{
    cout << "Check if number exists" << endl << endl;

    const int size = 5;
    int numbers[size] = { 4, 7, 9, 12, 15 };

    int search_number;

    cout << "Enter a Number: ";
    cin >> search_number;

    check_number(numbers, size, search_number);

    return 0;
}

void check_number(int numbers[], int size, int search_number)
{
    bool found = false;
    for (int index = 0; index < size; index++)
    {
        if (numbers[index] == search_number)
        {
            found = true;
            break;
        }
    }
    if (found)
    {
        cout << "found" << endl;
    }
    else
    {
        cout << "not found" << endl;
    }
}