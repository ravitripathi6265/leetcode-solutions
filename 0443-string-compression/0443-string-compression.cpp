
class Solution {
public:
    int compress(vector<char>& chars) {
        int ans = 0;
        int n = chars.size();
        int i = 0;
        int x = 0;

        while(i < n) {
            int ct = 1;
            int j = i + 1;

            while(j < n && chars[j] == chars[j-1]) {
                j++;
                ct++;
            }

            int l = log10(ct) + 1;

            chars[x] = chars[i];
            x++;

            if(ct > 1) {
                for(int p = l + x - 1; p >= x; p--) {
                    chars[p] = ct % 10 + '0';
                    ct = ct / 10;
                }
                x = x + l;
            }

            i = j;
        }

        chars.resize(x);
        ans = x;

        return ans;
    }
};
