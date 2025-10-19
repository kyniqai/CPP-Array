#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int arr[10] = {5, 19, 1, 38, -7, 8, 0, 17, 3, 2};
    int max_val = *max_element(arr, arr + 10);
    cout << "MAX: " << max_val << '\n';
    return 0;
}
