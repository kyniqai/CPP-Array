#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {1, 2, 3}; // arr[0]=1, arr[1]=2, arr[2]=3, arr[3..9]=0 by default
    for (int i = 0; i < 10; ++i)
        cout << arr[i] << ' '; // Print all values (should be "1 2 3 0 0 0 0 0 0 0")
    return 0;
}
