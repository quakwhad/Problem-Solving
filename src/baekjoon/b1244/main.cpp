#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(++n);
    for(int i=1; i<n; i++) cin >> v[i];

    int t;
    cin >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;

        // woman
        if(--a) {
            for(int i=0; ; i++) {
                // OOB
                if (b <= i || b+i >= n) break;
                
                // not symmetry
                if(v[b-i] != v[b+i]) break;

                v[b-i] = v[b+i] = !v[b+i];
            }
        }

        // man
        else {
            for(int i=b; i<n; i+=b) v[i]=!v[i];
        }

    }

    for(int i=1; i<n; i++) {
        if(i!=1 && i%20==1) cout << '\n';
        cout << v[i] << ' ';
    }
    cout << '\n';

    return 0;
}