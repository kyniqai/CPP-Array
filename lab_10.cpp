#include <iostream>
using namespace std;
int main()
{
    int offset = 5;
    int arr[20] = {0}; // Large array
    // Use arr[offset + idx] for idx in [-5, +14]
    arr[offset - 2] = 42;   // Simulate arr[-2] = 42
    cout << arr[3] << endl; // Output: 42 (as offset - 2 = 3)
    return 0;
}
