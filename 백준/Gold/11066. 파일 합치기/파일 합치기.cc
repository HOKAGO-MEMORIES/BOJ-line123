#include <iostream>
#include <vector>
using namespace std;

const int INF = 1e9;
int k;
vector<int> v;
vector<vector<int>> dp;

int solve(int from, int to) {
    if (from == to) return 0;
    if (dp[from][to] != -1) return dp[from][to];
    
    dp[from][to] = INF;
    int sum = v[to] - v[from - 1];
    for (int i = from; i < to; i++) {
        dp[from][to] = min(dp[from][to], solve(from, i) + solve(i + 1, to) + sum);
    }

    return dp[from][to];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int T;
    cin >> T;

    while (T--) {
        cin >> k;
        v.resize(k + 1);

        for (int i = 1; i <= k; i++) {
            cin >> v[i];
            v[i] += v[i - 1];
        }

        dp.assign(k + 1, vector<int> (k + 1, -1));
        cout << solve(1, k) << '\n';
    }
    
    return 0;
}
