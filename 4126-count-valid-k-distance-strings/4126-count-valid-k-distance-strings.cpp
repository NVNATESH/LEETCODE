class Solution {
public:
    int countValidStrings(int n, int k) {
        long long res = 1;
        long long  mod = 1e9 + 7;
        for(int i=0;i<n;i++){
            if(i<k){
                res = res*26;
                res  = res%mod;
            }
            else{
                res = res*25;
                res = res%mod;
            }
        }
        return res;
    }
};