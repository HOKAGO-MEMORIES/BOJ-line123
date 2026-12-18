#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int n, w;
    while (cin >> n >> w) {
        cout << w / (n + 1) << '\n';
    }
    
    return 0;
}
