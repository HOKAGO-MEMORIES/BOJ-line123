#include <iostream>
#include <vector>
using namespace std;

int N, M;
vector<vector<int>> city, dp;

int solve(int x, int y) {
    if (x >= N || y >= M || city[x][y] == 0)
        return 0;
    
    if (x == N - 1 && y == M - 1)
        return 1;

    if (dp[x][y] != -1)
        return dp[x][y];

    return dp[x][y] = solve(x + 1, y) || solve(x, y + 1);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    cin >> M >> N;
    city.resize(N, vector<int>(M));
    dp.assign(N, vector<int>(M, -1));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> city[i][j];
        }
    }
    
    if (solve(0, 0)) cout << "Yes" << '\n';
    else cout << "No" << '\n';

    return 0;
}
