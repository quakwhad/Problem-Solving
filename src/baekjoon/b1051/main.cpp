#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    int min = n > m ? m : n;
    int result = 1;

    vector<vector<char>> g(n, vector<char>(m));
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) cin >> g[i][j];
    }

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            for(int k=1; k<min; k++) {
                // OOB
                if(i+k >= n || j+k >= m) break;

                // 세 점이 모두 g[i][j]와 같다면 result 업데이트
                if(g[i][j] == g[i+k][j] && g[i][j] == g[i][j+k] && g[i][j] == g[i+k][j+k]) {
                    result = (k+1)*(k+1) > result ? (k+1)*(k+1) : result;
                }
            }
        }
    }

    cout << result << '\n';
    
    return 0;
}
