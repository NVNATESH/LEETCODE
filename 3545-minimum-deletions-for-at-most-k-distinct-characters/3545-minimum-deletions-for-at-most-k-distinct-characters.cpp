class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> m;
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int i=0;i<s.size();i++){
            m[s[i]]++;
        }
        int res = m.size();
        for(auto x:m){
            pq.push({x.second});
        }
        int ans = 0;
        while(res>k){
            int b = pq.top();
            pq.pop();
            ans += b;
            res--;
        }
        return ans;
    }
};