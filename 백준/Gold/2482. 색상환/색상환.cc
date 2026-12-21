#include <iostream>
#include <vector>
using namespace std;

const int MOD = 1000000003;

int solve(int n, int k) {
    if (k > n / 2) return 0;

    vector<vector<int>> dp(n, vector<int>(k + 1));
    for (int i = 0; i < n; i++) {
        dp[i][0] = 1;
        dp[i][1] = i;
    }

    for (int i = 2; i < n; i++) {
        for (int j = 2; j <= k; j++) {
            dp[i][j] = (dp[i - 2][j - 1] + dp[i - 1][j]) % MOD;
        }
    }

    return (dp[n - 1][k] + dp[n - 3][k - 1]) % MOD;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int n, k;
    cin >> n >> k;
    cout << solve(n, k) << '\n';
    
    return 0;
}
