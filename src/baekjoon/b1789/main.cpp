#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double n;
    cin >> n;

    n = (-1 + sqrt(1 + 8 * n))/2;
    cout << (int) n << '\n';

    return 0;
}