#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string str, result;
    cin >> str;

    // 지울 수 있는 횟수 저장
    int check[2] = {0, };
    for(char c : str) check[c-'0']++;
    for(int &i : check) i>>=1;

    for(int i=0; i<str.size(); i++) {
        // 1이면 최대한 넘어가기, !check[1]일 때 출력
        if(str[i]-'0') {
            if(check[1]) check[1]--;
            else result += '1';
        }

        // 0이면 무조건 출력, !check[0]이면 그냥 넘어가기
        else {
            if(!check[0]) continue;
            result += '0';
            check[0]--;
        }
    }

    cout << result << '\n';

    return 0;
}
