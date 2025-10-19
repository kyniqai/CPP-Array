#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {0};
    // PROBLEMATIC: Uncommenting next line may lead to undefined behavior
    // arr[10] = 42;
    for (int i = 0; i <= 10; ++i) // WRONG: should use i < 10
        cout << arr[i] << ' ';
    return 0;
}
