#include <iostream>
#include <vector>
using namespace std;

const int MOD = 1000000007;
int n, m;
vector<vector<long long>> v;

long long solve() {
    v[1][1] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (i == 1 && j == 1) continue;
            v[i][j] = (v[i][j - 1] + v[i - 1][j] + v[i - 1][j - 1]) % MOD;
        }
    }

    return v[n][m];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    cin >> n >> m;
    v.resize(n + 1, vector<long long> (m + 1));
    cout << solve() << '\n';
    
    return 0;
}
