#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // 100 이하 소수
    vector<int> prime = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97};
    int result = 0;

    int n, k;
    cin >> n >> k;

    for(int i=1; i<=n; i++) {
        int tmp=i;

        for(int p : prime) {
            if(p > k) break;

            // p로 나누어 떨어질 때까지 나누기
            while(tmp%p == 0) {
                tmp/=p;
            }
        }

        if(tmp <= k) result++;
    }

    cout << result << '\n';

    return 0;
}