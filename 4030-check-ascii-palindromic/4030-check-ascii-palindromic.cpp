class Solution {
public:
    bool isp(string t){
        int i = 0, j = t.size()-1;
        while(i<j){
            if(t[i]!=t[j]) return false;
            i++;
            j--;
        }
        return true;
    }
    bool isPalindromic(string s) {
        string t = "";
        for(int i=0;i<s.size();i++){
            t += bitset<8>(s[i]).to_string();
        }
        cout<<t<<endl;
        return isp(t);
    }
};