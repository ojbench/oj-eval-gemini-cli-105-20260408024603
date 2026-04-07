#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main() {
    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<double>> dp(n + 1, vector<double>(m + 1, 0.0));

    for (int k = 1; k <= n; ++k) {
        for (int c = 1; c <= m; ++c) {
            double sum = 0;
            for (int i = 1; i <= k; ++i) {
                int next_k = k - i;
                int next_c = c - i;
                if (next_c > 0) {
                    sum += dp[next_k][next_c];
                }
            }
            dp[k][c] = 1.0 + sum / k;
        }
    }

    cout << fixed << setprecision(2) << dp[n][m] << endl;

    return 0;
}
