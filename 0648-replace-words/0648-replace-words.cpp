class Solution {
public:
    string replaceWords(vector<string>& dict, string sen) {
        set<string> st(dict.begin(),dict.end());
        string str = "",ans = "";
        int n = sen.size(), j = 0;
        while(j < n){
            bool ch = false;
            string tmp = "";
            while(j<n && sen[j] != ' '){
                if(!ch) tmp += sen[j];
                if(st.contains(tmp)) ch =true;
                j++;
            }
            ans += tmp + ' ';
            j++;
        }
        ans.pop_back();
        return ans;
    }
};