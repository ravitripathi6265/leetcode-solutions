class Solution {
public:
    string decodeString(string s) {
        int n = s.size();
        stack<char>st;
        for(int i = 0;i<n;i++){
            if(s[i] != ']'){
                st.push(s[i]);
            }
            else {
                string t = "";
                while(!st.empty() &&  st.top() != '['){
                    t.push_back(st.top());
                    st.pop();
                }
                reverse(t.begin(),t.end());
                string nt= "";
                if(st.top() == '['){
                    st.pop();
                }
                while(!st.empty() && st.top()>= '0' && st.top()<='9'){
                    nt.push_back(st.top());
                    st.pop();
                }
                reverse(nt.begin(),nt.end());
                int nn = stoi(nt);
                for(int p = 0;p<nn;p++){
                     for(char c : t){
                        st.push(c);
                     }
                }

            }
        }
        string ans = "";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};