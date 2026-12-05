class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int n = s.size();
        for(int i = 0;i<n;i++){
            if(!st.empty() && (
                abs(s[i] - st.top()) == 1 ||
                abs(s[i] - st.top()) == 25
            )){
                st.pop();
            }
            else st.push(s[i]);
        }
        string t = "";
        while(!st.empty()){
            t.push_back(st.top());
            st.pop();

        }
        reverse(t.begin(),t.end());
        return t;
    }
};