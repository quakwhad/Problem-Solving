#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    long long result = 0, i=1, j=1;
    for(; i<=1e8; i*=10, j++) {
        if(n < i*10) break;
        result += 9*i*j;
    }

    result += (n-i+1)*j;

    cout << result << '\n';
}