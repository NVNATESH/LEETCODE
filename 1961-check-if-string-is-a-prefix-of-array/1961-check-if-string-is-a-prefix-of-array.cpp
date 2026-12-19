class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        unordered_map<string,int> m;
        int n= words.size();
        string t = "";
        for(int i=0;i<n;i++){
            if(t.size()>=s.size()) break;
            t += words[i];
        }
        cout<<t<<" "<<s<<endl;
        if(t!=s) return false;
        return true;
    }
};