#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long int result = 1;

    vector<char> isPrime(1000001, 1);

    for(int i=3; i*i<=1000000; i+=2) {
        if(isPrime[i]) {
            for(int j=i*i; j<=1000000; j+=i) isPrime[j] = 0;
        }
    }

    int n;
    cin >> n;

    while(n--) {
        int a;
        cin >> a;

        if(a!=2 && a%2==0) continue;
        if(isPrime[a]) {
            result *= a;
            isPrime[a] = 0;
        }
    }

    if(!(result-1)) cout << "-1\n";
    else cout << result << '\n';

    return 0;
}