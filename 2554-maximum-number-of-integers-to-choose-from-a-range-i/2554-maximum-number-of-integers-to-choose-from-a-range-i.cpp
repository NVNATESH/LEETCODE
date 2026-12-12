class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        int res = 0,q = banned.size();
        vector<bool> v(10000,false);
        for(int i=0;i<q;i++){
            v[banned[i]] = true;
        }
        long long sum =0;
        for(int i=1;i<=n;i++){
            if(v[i]) continue;
            if(sum+i>maxSum) break;
            res++;
            sum += i;
        }
        return res;
    }
};