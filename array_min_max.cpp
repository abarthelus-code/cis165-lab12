#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int values[5];

    srand(time(0));

    for (int i = 0; i < 5; i = i + 1)
    {
        values[i] = rand() % 20 + 1;
    }

    int minimum = values[0];
    int maximum = values[0];

    for (int i = 0; i < 5; i = i + 1)
    {
        if (values[i] < minimum)
            minimum = values[i];

        if (values[i] > maximum)
            maximum = values[i];
    }

    cout << "Array: ";

    for (int i = 0; i < 5; i = i + 1)
    {
        cout << values[i] << " ";
    }

    cout << endl;
    cout << "Minimum: " << minimum << endl;
    cout << "Maximum: " << maximum << endl;

    return 0;
}