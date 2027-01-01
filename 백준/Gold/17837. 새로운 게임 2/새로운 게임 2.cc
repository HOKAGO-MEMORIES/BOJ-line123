#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Horse {
    int x, y, d;
};

vector<vector<int>> color;
vector<vector<vector<int>>> board;
vector<Horse> horses;
int n, k;
// 1:우 2:좌 3:상 4:하
int dx[5] = {0, 0, 0, -1, 1};
int dy[5] = {0, 1, -1, 0, 0};

bool isOut(int x, int y) {
    return x > n || y > n || x < 1 || y < 1;
}

int solve() {
    int ans = 0;
    while (true) {
        if (++ans > 1000) return -1;

        for (int i = 1; i <= k; i++) {
            Horse cur = horses[i];
            int pos = find(board[cur.x][cur.y].begin(), board[cur.x][cur.y].end(), i) - board[cur.x][cur.y].begin();
            int nx = cur.x + dx[cur.d];
            int ny = cur.y + dy[cur.d];

            if (isOut(nx, ny) || color[nx][ny] == 2) {
                int nd = (cur.d % 2) ? cur.d + 1 : cur.d - 1;
                nx = cur.x + dx[nd];
                ny = cur.y + dy[nd];
                horses[i].d = nd;
                if (isOut(nx, ny) || color[nx][ny] == 2) continue;
            }

            if (color[nx][ny] == 1) reverse(board[cur.x][cur.y].begin() + pos, board[cur.x][cur.y].end());

            for (int idx = pos; idx < board[cur.x][cur.y].size(); idx++) {
                horses[board[cur.x][cur.y][idx]].x = nx;
                horses[board[cur.x][cur.y][idx]].y = ny;
            }

            board[nx][ny].insert(board[nx][ny].end(), board[cur.x][cur.y].begin() + pos, board[cur.x][cur.y].end());
            board[cur.x][cur.y].erase(board[cur.x][cur.y].begin() + pos, board[cur.x][cur.y].end());

            if (board[nx][ny].size() >= 4) return ans;
        }
    }

    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    cin >> n >> k;
    color.resize(n + 1, vector<int>(n + 1));
    board.resize(n + 1, vector<vector<int>>(n + 1));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> color[i][j];
        }
    }

    horses.resize(k + 1);
    for (int i = 1; i <= k; i++) {
        int x, y, d;
        cin >> x >> y >> d;
        horses[i] = {x, y, d};
        board[x][y].push_back(i);
    }

    cout << solve() << '\n';
    return 0;
}
