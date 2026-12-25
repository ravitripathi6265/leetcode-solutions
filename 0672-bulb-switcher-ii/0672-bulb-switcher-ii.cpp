class Solution {
public:
    unordered_map<string,int> m;

    void dfs(int p, int pr, string &s) {
        if (p == pr) {
            m[s]++;
            return;
        }
        string t = s;

        // 1st button
        for (int i = 0; i < s.size(); i++) {
            s[i] = (s[i] == '0') ? '1' : '0';
        }
        dfs(p+1, pr, s);
        s = t;

        // 2nd button
        for (int i = 1; i < s.size(); i += 2) {
            s[i] = (s[i] == '0') ? '1' : '0';
        }
        dfs(p+1, pr, s);
        s = t;

        // 3rd button
        for (int i = 0; i < s.size(); i += 2) {
            s[i] = (s[i] == '0') ? '1' : '0';
        }
        dfs(p+1, pr, s);
        s = t;

        // 4th button
        for (int i = 0; i < s.size(); i += 3) {
            s[i] = (s[i] == '0') ? '1' : '0';
        }
        dfs(p+1, pr, s);
        s = t;
    }

    int flipLights(int n, int pr) {
        n = min(n, 6);    // pattern repeats every 6 bulbs
        pr = min(pr, 3);  // 3 presses already give all reachable states
        string s(n, '1');
        dfs(0, pr, s);
        return m.size();
    }
};