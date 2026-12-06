class Solution {
public:
    bool isItPossible(string w1, string w2) {
        vector<int>v(26,0),u(26,0);
        for(int i=0;i<w1.size();i++){
            v[w1[i]-'a']++;
        }
        for(int i=0;i<w2.size();i++){
            u[w2[i]-'a']++;
        }
        int cnt1 = 0,cnt2 =0;
        string t,c;
        for(int i=0;i<26;i++){
            if(v[i]>0) cnt1++;
            if(u[i]>0) cnt2++;
        }
        for(int i = 0 ; i < 26 ; i++){
            for(int j = 0 ; j < 26 ; j++){
                 if(v[i] == 0 || u[j] == 0){
                    continue;
                }
                int a = cnt1;
                int b = cnt2;
                if(i != j){
                    if(v[i] == 1) a--;
                    if(v[j] == 0) a++;
                    if(u[j] == 1) b--;
                    if(u[i] == 0) b++;
                }
                if(a == b){
                    return true;
                }
            }
        }
        return false;
    }
};