class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i=0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            else{
                char ch = st.top();
                if((ch=='z' && s[i]=='a') || (ch=='a' && s[i]=='z') || (abs(ch-s[i])==1)){
                    st.pop();
                    continue;
                }
                st.push(s[i]);
            }
        }
        string t = "";
        while(!st.empty()){
            t += st.top();
            st.pop();
        }
        reverse(t.begin(),t.end());
        return t;
    }
};