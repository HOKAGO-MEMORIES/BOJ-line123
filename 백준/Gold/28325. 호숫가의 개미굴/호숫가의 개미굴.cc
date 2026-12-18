#include <iostream>
#include <vector>
using namespace std;

int N;
vector<long long> v;

long long solve() {
    long long ans = 0;
    int start = -1;

    for (int i = 0; i < N; i++) {
        if (v[i] > 0) {
            start = i;
            break;
        }
    }

    if (start == -1) return N / 2;

    bool flag = true;
    for (int i = start; i < N + start; i++) {
        if (v[i] > 0) {
            ans += v[i];
            if (!flag) flag = true;
        } else {
            if (flag) {
                ans++;
                flag = false;
            } else {
                flag = true;
            }
        }
    }

    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    cin >> N;
    v.resize(2 * N);
    for (int i = 0; i < N; i++) {
        cin >> v[i];
        v[N + i] = v[i];
    }
    cout << solve() << '\n';
    
    return 0;
}
