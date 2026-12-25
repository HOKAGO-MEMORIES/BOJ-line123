#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n;
vector<vector<int>> friends, dp;

int solve(int cur, int selected, int parent) {
    if (dp[cur][selected] != -1) return dp[cur][selected];
    
    int sum = selected ? 1 : 0;
    for (int nxt : friends[cur]) {
        if (nxt == parent) continue;
        sum += selected ? min(solve(nxt, 1, cur), solve(nxt, 0, cur)) : solve(nxt, 1, cur);
    }

    return dp[cur][selected] = sum;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    cin >> n;
    friends.resize(n + 1);
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        friends[u].push_back(v);
        friends[v].push_back(u);
    }

    dp.assign(n + 1, vector<int>(2, -1));
    cout << min(solve(1, 0, 0), solve(1, 1, 0)) << '\n';

    return 0;
}
