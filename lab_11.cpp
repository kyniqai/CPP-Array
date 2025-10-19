#include <iostream>
#include <numeric>
using namespace std;
int main()
{
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int b[10] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    int sum = inner_product(a, a + 10, b, 0); // Calculate dot product
    cout << "Dot product: " << sum << endl;
    return 0;
}
