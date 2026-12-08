#include <iostream>
#include <queue>

using namespace std;

class Status {
public:
    int y;
    int x;
    bool isBreak;

    Status(int y, int x, bool isBreak) : y(y), x(x), isBreak(isBreak) {}
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int y[4] = {1,-1,0,0};
    int x[4] = {0,0,-1,1};

    int n, m;
    cin >> n >> m;

    vector<vector<char>> g(n, vector<char>(m));

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) cin >> g[i][j];
    }

    if(n == 1 && m == 1) {
        cout << "1\n";
        return 0;
    }
    
    vector<vector<vector<int>>> dist(n, vector<vector<int>>(m, vector<int>(2,0)));

    queue<Status> q;
    q.push({0,0,false});
    dist[0][0][0] = 1;
    dist[0][0][1] = 1;

    while (!q.empty()) {
        int cur_y = q.front().y;
        int cur_x = q.front().x;
        bool cur_isBreak = q.front().isBreak;
        q.pop();

        for(int i=0; i<4; i++) {
            if(cur_y + y[i] < 0 || cur_y + y[i] >= n || cur_x + x[i] < 0 || cur_x + x[i] >= m) continue;

            if(g[cur_y + y[i]][cur_x + x[i]] == '1') {
                if(cur_isBreak) continue;

                if(dist[cur_y + y[i]][cur_x + x[i]][1]) continue;

                if(cur_y + y[i] == n-1 && cur_x + x[i] == m-1) {
                    cout << dist[cur_y][cur_x][0] + 1 << '\n';
                    return 0;
                }

                q.push({cur_y + y[i], cur_x + x[i], true});
                dist[cur_y + y[i]][cur_x + x[i]][1] = dist[cur_y][cur_x][0] + 1;
            }

            else {
                if(dist[cur_y + y[i]][cur_x + x[i]][cur_isBreak]) continue;

                if(cur_y + y[i] == n-1 && cur_x + x[i] == m-1) {
                    cout << dist[cur_y][cur_x][cur_isBreak] + 1 << '\n';
                    return 0;
                }

                q.push({cur_y + y[i], cur_x + x[i], cur_isBreak});
                dist[cur_y + y[i]][cur_x + x[i]][cur_isBreak] = dist[cur_y][cur_x][cur_isBreak] + 1;
            }
        }
    }
    
    cout << "-1\n";

    return 0;
}