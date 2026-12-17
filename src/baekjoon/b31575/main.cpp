#include <iostream>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int y[2] = {1,0};
    int x[2] = {0,1};
    int n, m;
    cin >> n >> m;

    vector<vector<char>> g(m, vector<char>(n));
    for(int i=0; i<m; i++) {
        for(int j=0; j<n; j++) cin >> g[i][j];
    }

    if(n==1 && m==1) {
        cout << "Yes\n";
        return 0;
    }

    queue<pair<int,int>> q;
    q.push({0,0});
    g[0][0]='0';
    
    while (!q.empty()) {
        int cur_y = q.front().first;
        int cur_x = q.front().second;
        q.pop();

        for(int i=0; i<2; i++) {
            if(cur_y + y[i] >= m || cur_x + x[i] >= n || !(g[cur_y + y[i]][cur_x + x[i]]-'0')) continue;

            if(cur_y + y[i] == m-1 && cur_x + x[i] == n-1) {
                cout << "Yes\n";
                return 0;
            }

            q.push({cur_y + y[i], cur_x + x[i]});
            g[cur_y + y[i]][cur_x + x[i]] = '0';
        }
    }

    cout << "No\n";
    return 0;
}