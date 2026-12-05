#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;
    long long r = 1;
    long long h = 0;
    for(int i=0; i<n; i++) {
        char c;
        cin >> c;
        if(i) r = (r * 31) % 1234567891;
        h = (h + (c-'a'+1) * r) % 1234567891;
    }
    cout << h << '\n';
}

