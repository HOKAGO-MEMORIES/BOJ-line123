#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, m, k;
vector<vector<int>> A;
vector<vector<int>> energy;
vector<vector<vector<int>>> B;
int dx[8] = {1, 0, -1, 0, 1, 1, -1, -1};
int dy[8] = {0, 1, 0, -1, 1, -1, 1, -1};

int solve() {
    for (int year = 0; year < k; year++) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (!B[i][j].empty()) {
                    int food = 0;
                    int idx = -1;
                    sort(B[i][j].begin(), B[i][j].end());

                    for (int tree = 0; tree < B[i][j].size(); tree++) {
                        if (B[i][j][tree] > energy[i][j]) {
                            food += B[i][j][tree] / 2;
                            if (idx < 0) idx = tree;
                        } else {
                            energy[i][j] -= B[i][j][tree];
                            B[i][j][tree]++;
                        }
                    }
                    
                    if (idx >= 0) B[i][j].erase(B[i][j].begin() + idx, B[i][j].end());
                    energy[i][j] += food;
                }
            }
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (!B[i][j].empty()) {
                    for (int tree = 0; tree < B[i][j].size(); tree++) {
                        if (B[i][j][tree] % 5 == 0) {
                            for (int x = 0; x < 8; x++) {
                                int nx = i + dx[x];
                                int ny = j + dy[x];

                                if (nx > 0 && ny > 0 && nx <= n && ny <= n) {
                                    B[nx][ny].push_back(1);
                                }
                            }
                        }
                    }
                }
                energy[i][j] += A[i][j];
            }
        }
    }
    
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            ans += B[i][j].size();
        }
    }
    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    cin >> n >> m >> k;
    A.resize(n + 1, vector<int>(n + 1));
    energy.assign(n + 1, vector<int>(n + 1, 5));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> A[i][j];
        }
    }

    B.resize(n + 1, vector<vector<int>>(n + 1));
    for (int i = 0; i < m; i++) {
        int x, y, z;
        cin >> x >> y >> z;
        B[x][y].push_back(z);
    }

    cout << solve() << '\n';
    return 0;
}
