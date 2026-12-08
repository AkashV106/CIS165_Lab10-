#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int SIZE = 5;
const int MIN = 1;
const int MAX = 10;

int main()
{
    int values[SIZE];
    unsigned seed = static_cast<unsigned int>(time(nullptr));
    srand(seed);

    for (int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % (MAX - MIN + 1) + MIN;
    }

    // Start from a real array element so the result is always an actual value
    int smallest = values[0];
    int largest = values[0];

    cout << "The values of the array are: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }
    cout << endl;

    // Start at 1 because index 0 is already stored in smallest and largest
    for (int i = 1; i < SIZE; i++)
    {
        if (values[i] < smallest)
        {
            smallest = values[i];
        }
        if (values[i] > largest)
        {
            largest = values[i];
        }
    }

    cout << "The smallest value in the array is: " << smallest << endl;
    cout << "The largest value in the array is: " << largest << endl;

    return 0;
}
