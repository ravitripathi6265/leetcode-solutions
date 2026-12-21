class Solution {
public:
    string a, b;
    int n, m;
    // memo: -1 = not visited, 0 = false, 1 = true
    vector<vector<vector<signed char>>> memo;

    bool dp(int i, int j, int diff) {
        if (i == n && j == m) return diff == 0;

        signed char &res = memo[i][j][diff + 1000];
        if (res != -1) return res;

        // Expand digit run in s1
        if (i < n && isdigit(a[i])) {
            int v = 0;
            for (int k = i; k < n && isdigit(a[k]) && k - i < 3; k++) {
                v = v * 10 + (a[k] - '0');
                if (dp(k + 1, j, diff + v)) return res = 1;
            }
        }

        // Expand digit run in s2
        if (j < m && isdigit(b[j])) {
            int v = 0;
            for (int k = j; k < m && isdigit(b[k]) && k - j < 3; k++) {
                v = v * 10 + (b[k] - '0');
                if (dp(i, k + 1, diff - v)) return res = 1;
            }
        }

        if (diff == 0) {
            // both must be letters and equal
            if (i < n && j < m && isalpha(a[i]) && isalpha(b[j]) && a[i] == b[j]) {
                return res = dp(i + 1, j + 1, 0);
            }
        } else if (diff > 0) {
            // s1 is ahead; s2's letter consumes one pending char
            if (j < m && isalpha(b[j])) {
                return res = dp(i, j + 1, diff - 1);
            }
        } else {
            // s2 is ahead; s1's letter consumes one pending char
            if (i < n && isalpha(a[i])) {
                return res = dp(i + 1, j, diff + 1);
            }
        }

        return res = 0;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        memo.assign(n + 1, vector<vector<signed char>>(m + 1, vector<signed char>(2001, -1)));
        return dp(0, 0, 0);
    }
};