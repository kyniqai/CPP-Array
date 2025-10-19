#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    int arr1[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int arr2[10];
    memcpy(arr2, arr1, sizeof(arr1)); // Fast, works well for primitive types
    for (int i = 0; i < 10; ++i)
        cout << arr2[i] << ' ';
    return 0;
}
