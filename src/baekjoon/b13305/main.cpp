#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<pair<int,int>> v(n+1);
    for(int i=1; i<=n-1; i++) cin >> v[i].second;
    for(int i=1; i<=n; i++) cin >> v[i].first;

    int min = 2e9;
    long long result = 0;
    for(int i=1; i<=n; i++) {
        min = min > v[i].first ? v[i].first : min;
        result += (long long) min * v[i].second;
    }

    cout << result << '\n';

    return 0;
}