#include <bits/stdc++.h>
using namespace std;

int maxCoins(string path) {
    int n = path.size();
    vector<int> dp(n, 0);

    if (path[0] == '@') {
        dp[0] = 1;
    }

    for (int i = 1; i < n; i++) {
        if (path[i] == '@') {
            if (i >= 2 && path[i-2] != '*') {
                dp[i] = dp[i-1] + dp[i-2];
            } else {
                dp[i] = dp[i-1];
            }
        } else {
            dp[i] = dp[i-1];
        }
    }

    return dp[n-1];
}

int main() {
    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;

        string path;
        cin >> path;

        cout << maxCoins(path) << endl;
    }

    return 0;
}
