#include <iostream>
#include <queue>

using namespace std;

int main() {
    // ↑ ↗ → ↘ ↓ ↙ ← ↖
    int y[8] = {1,1,0,-1,-1,-1,0,1};
    int x[8] = {0,1,1,1,0,-1,-1,-1};

    while(true) {
        int w, h;
        cin >> w >> h;
        if(!w && !h) break;

        vector<vector<char>> g(h, vector<char>(w));
        vector<vector<char>> visited(h, vector<char>(w, false));

        for(int i=0; i<h; i++) {
            for(int j=0; j<w; j++) cin >> g[i][j];
        }

        int count = 0;

        for(int i=0; i<h; i++) {
            for(int j=0; j<w; j++) {
                if(g[i][j] == '1' && !visited[i][j]) {
                    count++;

                    queue<pair<int,int>> q;
                    q.push({i,j});
                    visited[i][j] = true;

                    while (!q.empty()) {
                        int cur_y = q.front().first;
                        int cur_x = q.front().second;
                        q.pop();

                        for(int i=0; i<8; i++) {
                            if(cur_y + y[i] < 0 || cur_y + y[i] >= h || cur_x + x[i] < 0 || cur_x + x[i] >= w) continue;

                            if(visited[cur_y + y[i]][cur_x + x[i]]) continue;

                            if(g[cur_y + y[i]][cur_x + x[i]] == '0') continue;

                            q.push({cur_y + y[i], cur_x + x[i]});
                            visited[cur_y + y[i]][cur_x + x[i]] = true;
                        }
                    }
                }
            }
        }

        cout << count << '\n';
    }

    return 0;
}