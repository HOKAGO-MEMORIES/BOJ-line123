#include <iostream>
#include <stack>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int N;
    cin >> N;

    int ans = 0;
    stack<pair<int, int>> st;

    for (int i = 0; i < N; i++) {
        int flag, T, A;
        cin >> flag;

        if (flag) {
            cin >> T >> A;
            st.push({T, A});
        }

        if (!st.empty()) {
            if (--st.top().second == 0) {
                ans += st.top().first;
                st.pop();
            } 
        }
    }

    cout << ans << '\n';    
    return 0;
}
