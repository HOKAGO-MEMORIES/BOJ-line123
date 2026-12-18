#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, weight;
};

int N, M;
vector<int> parent;
vector<Edge> edges;

bool compare(const Edge& a, const Edge& b) {
    return a.weight < b.weight;
}

int find(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

bool unite(int x, int y) {
    x = find(x);
    y = find(y);

    if (x == y) return false;
    parent[y] = x;
    return true;
}

int solve() {
    int ans = 0, cnt = 0;

    for (const Edge& edge : edges) {
        if (unite(edge.u, edge.v)) {
            if (++cnt < N - 1) ans += edge.weight;
            else break;
        }
    }

    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    cin >> N >> M;

    parent.resize(N + 1);
    for (int i = 0; i < N; i++) parent[i] = i;

    for (int i = 0; i < M; i++) {
        int u, v, weight;
        cin >> u >> v >> weight;
        edges.push_back({u, v, weight});
    }

    sort(edges.begin(), edges.end(), compare);

    cout << solve() << '\n';    
    return 0;
}
