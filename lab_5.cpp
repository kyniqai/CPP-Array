#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int arr[10];             // Declaration; values are uninitialized
    fill(arr, arr + 10, -1); // Sets all 10 elements to -1
    for (int i = 0; i < 10; ++i)
        cout << arr[i] << ' '; // Prints: -1 -1 -1 -1 -1 -1 -1 -1 -1 -1
    return 0;
}
