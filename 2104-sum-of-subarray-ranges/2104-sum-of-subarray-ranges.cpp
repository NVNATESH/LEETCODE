class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        stack<int> mx, mn;
        long long res = 0;
        int n = nums.size();
        for(int i = 0;i<=n;i++){
            while(!mx.empty() && (i==n || nums[mx.top()] <= nums[i])){
                int r = mx.top();
                mx.pop();
                int l = mx.empty() ? -1 : mx.top();
                ans += 1LL * nums[r]* (r - l)*(i-r);
            }
            while(!mn.empty() && (i==n || nums[mn.top()]>=nums[i])){
                int r = mn.top();
                mn.pop();
                int l = mn.empty() ? -1 : mn.top();
                ans -= 1LL * nums[r] * (r - l)*(i-r);
            }
            if(i<n){
                mx.push(i);
                mn.push(i);
            }
        }
        return ans;
    }
};