class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<long long> p,y;
        long long n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]>=0) p.push_back(nums[i]);
            else if(nums[i]<0) y.push_back(nums[i]);
        }
        sort(p.rbegin(),p.rend());
        sort(y.begin(),y.end());
        long long l = p.size(), r = y.size();
        long long res = 0,mo = 1e5;
        if(l>0 && r>0){
            res = max(res,p[0]*y[0]*-1*mo);
        }
        if(l>1){
            res = max(res,p[0]*p[1]*mo);
        }
        if(r>1){
            res = max(res,y[0]*y[1]*mo);
        }
        return res;
    }
};