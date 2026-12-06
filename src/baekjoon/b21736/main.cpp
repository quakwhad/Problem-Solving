#include <iostream>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int y[4] = {1,-1,0,0};
    int x[4] = {0,0,-1,1};

    int n, m;
    cin >> n >> m;

    vector<vector<char>> g(n, vector<char>(m));
    vector<vector<char>> visited(n, vector<char>(m, false));

    // {y, x}
    queue<pair<int,int>> q;

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cin >> g[i][j];
            if(g[i][j] == 'I') {
                visited[i][j] = true;
                q.push({i,j});
            }
        }
    }

    int result = 0;

    while (!q.empty()) {
        int cur_y = q.front().first;
        int cur_x = q.front().second;
        q.pop();

        for(int i=0; i<4; i++) {
            if(cur_y + y[i] < 0 || cur_y + y[i] >= n || cur_x + x[i] < 0 || cur_x + x[i] >= m) continue;

            if(visited[cur_y + y[i]][cur_x + x[i]]) continue;

            if(g[cur_y + y[i]][cur_x + x[i]] == 'X') continue;

            if(g[cur_y + y[i]][cur_x + x[i]] == 'P') result++;

            visited[cur_y + y[i]][cur_x + x[i]] = true;
            q.push({cur_y + y[i], cur_x + x[i]});
        }
    }

    if(result) cout << result << '\n';
    else cout << "TT\n";
    
    return 0;
}