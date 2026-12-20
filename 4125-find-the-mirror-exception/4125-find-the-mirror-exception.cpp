class Solution {
public:
    int reverse(int n){
        int a = 0;
        while(n>0){
            a = a*10 + n%10;
            n /= 10;
            // cout<<a<<" "<<n<<"-"<<endl;
        }
        return a;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int> m;
        int n = nums.size();
        for(int i=0;i<n;i++){
            m[nums[i]]++;
            // cout<<nums[i]<<" "<<m[nums[i]]<<endl;
        }
        for(int i=0;i<n;i++){
            int b = reverse(nums[i]);
            // cout<<b<<endl;
            if(m[b]==0){
                return nums[i];
            }
        }
        return -1;
    }
};