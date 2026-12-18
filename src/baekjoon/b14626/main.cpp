#include <iostream>

using namespace std;

int main() {
    string str;
    cin >> str;

    int result = 0;
    int tmp;

    for(int i=0; i<13; i++) {
        if(str[i] == '*') {
            tmp = i;
            continue;
        }
        if(i&1) result += (str[i]-'0')*3;
        else result += (str[i]-'0');
    }

    if(tmp&1) {
        int arr[10] = {0,7,4,1,8,5,2,9,6,3};
        cout << arr[(10-result%10)%10] << '\n';
    }
    else cout << (10-result%10)%10 << '\n';
    
    return 0;
}