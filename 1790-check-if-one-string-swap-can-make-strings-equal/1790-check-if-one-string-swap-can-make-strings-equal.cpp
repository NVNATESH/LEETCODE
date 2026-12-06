class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        int res = 0;
        vector<int> v;
        for(int i=0;i<s1.size();i++){
            if(s1[i]!=s2[i]){
                v.push_back(i);
            }
        }
        if(v.size()!=2 && v.size()!=0) return false;
        if(v.size()==0 || (s1[v[0]]==s2[v[1]] && s2[v[0]]==s1[v[1]]) ) return true;
        return false;
    }
};