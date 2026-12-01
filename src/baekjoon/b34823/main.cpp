#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int y, c, p;
    cin >> y >> c >> p;
    cout << min({y,c/2,p}) << '\n';

    return 0;
}