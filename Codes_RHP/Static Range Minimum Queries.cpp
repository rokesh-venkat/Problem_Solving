#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MAXN = 200005;
const int LOG = 18; // floor(log2(200000)) = 17

int st[LOG][MAXN];
int lg[MAXN];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;

    // Precompute logarithms
    lg[1] = 0;
    for (int i = 2; i <= n; i++) {
        lg[i] = lg[i / 2] + 1;
    }

    // Read array values (1-indexed) into level 0 of the sparse table
    for (int i = 1; i <= n; i++) {
        cin >> st[0][i];
    }

    // Build the sparse table
    for (int k = 1; k < LOG; k++) {
        for (int i = 1; i + (1 << k) - 1 <= n; i++) {
            st[k][i] = min(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
        }
    }

    // Answer queries
    while (q--) {
        int a, b;
        cin >> a >> b;
        int k = lg[b - a + 1];
        cout << min(st[k][a], st[k][b - (1 << k) + 1]) << '\n';
    }

    return 0;
}