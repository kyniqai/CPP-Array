#include <iostream>
#include <array>
using namespace std;
int main()
{
    array<int, 10> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    arr[5] = 111; // Assign value
    for (auto x : arr)
        cout << x << " ";
    cout << endl;
    return 0;
}
