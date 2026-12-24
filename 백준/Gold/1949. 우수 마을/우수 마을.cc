#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n;
vector<int> people;
vector<vector<int>> route, dp;

int solve(int cur, int selected, int parent) {
    if (dp[cur][selected] != -1) return dp[cur][selected];
    
    int sum = selected ? people[cur] : 0;

    for (int nxt : route[cur]) {
        if (nxt == parent) continue;
        sum += selected ? solve(nxt, 0, cur) : max(solve(nxt, 0, cur), solve(nxt, 1, cur));
    }

    return dp[cur][selected] = sum;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    cin >> n;
    people.resize(n + 1);
    for (int i = 1; i <= n; i++) cin >> people[i];

    route.resize(n + 1);
    route[0].push_back(1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        route[u].push_back(v);
        route[v].push_back(u);
    }

    dp.assign(n + 1, vector<int>(2, -1));
    cout << solve(0, 0, 0) << '\n';    
    return 0;
}
