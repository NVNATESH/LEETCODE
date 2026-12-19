class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n = words.size();
        unordered_map<string,int> m,v;
        string t = "";
        for(int i=0;i<s.size();i++){
            t += s[i];
            m[t]++;
        }
        for(auto x:words){
            v[x]++;
        }
        int res = 0;
        for(auto x:m){
            if(v[x.first]>0){
                res += v[x.first];
            }
        }
        return res;
    }
};