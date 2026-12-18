#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int lcsLength(const string& s1, const string& s2) {
    int m = static_cast<int>(s1.size());
    int n = static_cast<int>(s2.size());
    vector<vector<int> > dp(m + 1, vector<int>(n + 1, 0));

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }
    return dp[m][n];
}

int main() {
    string s1 = "AGGTAB";
    string s2 = "GXTXAYB";
    cout << "Length of LCS between '" << s1 << "' and '" << s2 << "': "
         << lcsLength(s1, s2) << "\n";
    return 0;
}
