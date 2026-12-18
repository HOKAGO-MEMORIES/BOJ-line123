#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
    bool operator<(const Edge& o) const {
        return w < o.w;
    }
};

int N;
vector<Edge> edges;
vector<int> parent;

int find (int x) {
    if (x == parent[x]) return x;
    else return parent[x] = find(parent[x]);
}

bool unite(int x, int y) {
    x = find(x);
    y = find(y);

    if (x == y) return false;
    parent[y] = x;
    return true;
}

long long solve() {
    long long ans = 0L;

    for (const Edge& edge : edges) {
        if (unite(edge.u, edge.v)) {
            ans += edge.w;
        }
    }
    
    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    cin >> N;

    for (int i = 1; i <= N; i++) {
        int w;
        cin >> w;
        edges.push_back({0, i, w});
    }

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            int w;
            cin >> w;

            if (i < j) {
                edges.push_back({i, j, w});
            }
        }
    }

    parent.resize(N + 1);
    for(int i = 1; i <= N; i++) parent[i] = i;
    sort(edges.begin(), edges.end());

    cout << solve() << '\n';
    return 0;
}
