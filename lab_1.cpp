#include <iostream>
using namespace std;

int main()
{
    int arr[10]; // Declares an array of size 10
    for (int i = 0; i < 10; ++i)
    {
        arr[i] = i + 1; // Assigns values 1 to 10
    }
    for (int i = 0; i < 10; ++i)
        cout << arr[i] << ' ';
    return 0;
}
