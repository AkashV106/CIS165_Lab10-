#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int SIZE = 10;
const int MIN = 1;
const int MAX = 150;

int main()
{
    int numbers[SIZE];
    unsigned seed = static_cast<unsigned int>(time(nullptr));
    srand(seed);

    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = rand() % (MAX - MIN + 1) + MIN;
    }

    int target;
    cout << "Enter an integer target: ";
    cin >> target;

    int count = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (numbers[i] < target)
        {
            count++;
        }
    }

    cout << "The values of the array are: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;
    cout << "Target: " << target << endl;
    cout << "Count of values less than target: " << count << endl;

    return 0;
}
