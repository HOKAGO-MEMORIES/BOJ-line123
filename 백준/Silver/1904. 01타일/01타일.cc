#include <iostream>
#include <vector>
using namespace std;

const int MOD = 15746;
int N, ans;

int solve() {
    if (N == 1) return 1;
    vector<int> v(N + 1);

    v[1] = 1;
    v[2] = 2;

    for (int i = 3; i <= N; i++) {
        v[i] = (v[i - 1] + v[i - 2]) % MOD;
    }

    return v[N];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    cin >> N;
    cout << solve() << '\n';
    
    return 0;
}
