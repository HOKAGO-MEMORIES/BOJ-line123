#include <iostream>
#include <vector>
using namespace std;

int N;
vector<int> pre, in, post, pos; 

void solve(int in_start, int in_end, int post_start, int post_end) {
    if (in_end < in_start || post_end < post_start) return;

    int root = post[post_end];
    pre.push_back(root);

    int idx = pos[root];
    int left = idx - in_start;

    solve(in_start, idx - 1, post_start, post_start + left - 1);
    solve(idx + 1, in_end, post_start + left, post_end - 1);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    cin >> N;
    in.resize(N);
    post.resize(N);

    for (int i = 0; i < N; i++) cin >> in[i];
    for (int i = 0; i < N; i++) cin >> post[i];

    pos.resize(N + 1);
    for (int i = 0; i < N; i++) pos[in[i]] = i;
    
    solve(0, N - 1, 0, N - 1);
    for (int num : pre) cout << num << " ";
    cout << '\n';

    return 0;
}
