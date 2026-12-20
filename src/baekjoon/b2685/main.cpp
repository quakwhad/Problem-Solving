#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int b, x, y;
        cin >> b >> x >> y;
        if(y < x) swap(x,y);

        vector<int> vx;
        while (x) {
            vx.push_back(x%b);
            x/=b;
        }

        vector<int> vy;
        while (y) {
            vy.push_back(y%b);
            y/=b;
        }

        for(int i=0; i<vy.size(); i++) {
            if(i<vx.size()) vy[i] = (vx[i] + vy[i])%b;
        }
        reverse(vy.begin(), vy.end());

        int result=0;
        for(int i=0; i<vy.size(); i++) result = result * b + vy[i];
        cout << result << '\n';
    }
    
    return 0;
}