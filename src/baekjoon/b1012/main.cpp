#include <iostream>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // 상하좌우
    int y[4] = {1,-1,0,0};
    int x[4] = {0,0,-1,1};

    int T;
    cin >> T;
    while (T--) {
        int m, n, k;
        cin >> m >> n >> k;
        vector<vector<char>> g(n, vector<char>(m,false));
        vector<vector<int>> yx(k, vector<int>(2,0));
        while(k--) {
            cin >> m >> n;
            g[n][m] = true;
            yx[k] = {n,m};
        }

        int cnt = 0;

        for(int i=yx.size()-1; i>=0; i--) {
            if(!g[yx[i][0]][yx[i][1]]) continue;

            cnt++;            
            queue<vector<int>> q;
            q.push(yx[i]);
            g[yx[i][0]][yx[i][1]] = 0;

            while (!q.empty()) {
                int cur_y = q.front()[0];
                int cur_x = q.front()[1];
                q.pop();
                
                for(int j=0; j<4; j++) {
                    // OOB 체크
                    if(cur_y + y[j] >= g.size() || cur_y + y[j] < 0 || cur_x + x[j] >= g[0].size() || cur_x + x[j] < 0) continue;
                    // 방문한 적 없음
                    if(g[cur_y + y[j]][cur_x + x[j]]) {
                        q.push({cur_y + y[j], cur_x + x[j]});
                        g[cur_y + y[j]][cur_x + x[j]] = 0;
                    }
                }
            }
        }
        
        cout << cnt << '\n';
    }
    

    return 0;
}
