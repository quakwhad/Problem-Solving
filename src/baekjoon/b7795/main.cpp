#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        
        vector<int> a(n);
        for(int &i : a) cin >> i;
        
        vector<int> b(m);
        for(int &i : b) cin >> i;

        sort(b.begin(), b.end());

        int result = 0;
        for(int i : a) result += lower_bound(b.begin(), b.end(), i) - b.begin();
        cout << result << '\n';
    }
    
    return 0;
}
