#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;
    int r = 0;
    while (n) {
        r += n&1;
        n >>= 1;
    }
    cout << r << '\n';
}