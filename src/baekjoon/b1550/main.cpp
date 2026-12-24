#include <iostream>

using namespace std;

int main() {
    int result = 0;
    string str;
    cin >> str;
    for(char c : str) {
        result *= 16;
        if(c < '0' || c > '9') result += c - 'A' + 10;
        else result += c - '0';
    }
    cout << result << '\n';
    return 0;
}