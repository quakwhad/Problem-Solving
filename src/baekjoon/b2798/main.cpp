#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> v(n);
    for(int &i : v) cin >> i;

    int result = 0;
    for(int i=0; i<n-2; i++) {
        for(int j=i+1; j<n-1; j++) {
            for(int k=j+1; k<n; k++) {
                if(v[i] + v[j] + v[k] > m) continue;
                result = result < v[i] + v[j] + v[k] ? v[i] + v[j] + v[k] : result;
            }
        }
    }

    cout << result << '\n';

    return 0;
}