#include <iostream>

using namespace std;

int main() {
    int p[6] = {1,1,2,2,2,8};
    int arr[6];
    for(int &i : arr) cin >> i;
    for(int i=0; i<6; i++) cout << p[i] - arr[i] << ' ';
    cout << '\n';
    return 0;
}