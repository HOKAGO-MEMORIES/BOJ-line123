#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N;
vector<long long> vec;

long long solve() {
    vector<long long> sum(N);
    sum[0] = vec[0];

    for (int i = 1; i < N; i++) {
        sum[i] += sum[i - 1] + vec[i];
    }

    long long ans = 0;
    for (int i = 1; i < N - 1; i++) {
        long long case1 = sum[N - 1] - sum[0] + sum[N - 1] - sum[i] - vec[i];
        long long case2 = sum[N - 1] - vec[N - 1] - vec[i] + sum[i - 1];
        long long case3 = sum[N - 1] - vec[N - 1] - sum[i - 1] + sum[i] - vec[0];

        ans = max({ans, case1, case2, case3});
    }

    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    cin >> N;
    vec.resize(N);

    for (int i = 0; i < N; i++) {
        cin >> vec[i];
    }
    
    cout << solve() << '\n';
    return 0;
}
