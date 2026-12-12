#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 10;
    int values[SIZE];
    int target;
    int count = 0;

    srand(time(0));

    for (int i = 0; i < SIZE; i = i + 1)
    {
        values[i] = rand() % 200 + 1;
    }

    cout << "Enter a Target: ";
    cin >> target;

    for (int i = 0; i < SIZE; i = i + 1)
    {
        if (values[i] < target)
            count = count + 1;
    }

    cout << "Array: ";

    for (int i = 0; i < SIZE; i = i + 1)
    {
        cout << values[i] << " ";
    }

    cout << endl;
    cout << "Target: " << target << endl;
    cout << "Count less than Target; " << count << endl;

    return 0;
}