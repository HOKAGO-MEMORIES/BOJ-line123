#include <iostream>
using namespace std;

void solve() {

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    while (cin >> n && n != 0) {
        int sum = 0;
        for (int i = n; i > 0; i--) sum += i;
        cout << sum << '\n';
    }


    return 0;
}
