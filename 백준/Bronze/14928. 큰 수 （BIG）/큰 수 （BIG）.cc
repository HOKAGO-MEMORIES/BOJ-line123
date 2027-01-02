#include <iostream>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string n;
    cin >> n;

    long long ans = 0;
    const int MOD = 20000303;

    for (char c : n) {
        ans = (ans * 10 + (c - '0')) % MOD;
    }

    cout << ans << '\n';

    return 0;
}
