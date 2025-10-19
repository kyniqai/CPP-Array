#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
    for (int i = 1; i < 10; ++i)
        arr[i] += arr[i - 1]; // Calculate running total
    for (int i = 0; i < 10; ++i)
        cout << arr[i] << ' ';
    return 0;
}
