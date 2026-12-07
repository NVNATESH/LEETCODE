class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        for(int i=0;i<n;i++){
            if(i==0 && ((i+1<n && s[i]=='H' && s[i+1]=='H') || (i+1==n && s[i]=='H'))) return -1;
            else if(i>1 && i+1<n && s[i-1]=='H' && s[i]=='H' && s[i+1]=='H') return -1;
            else if(i+2==n && s[i]=='H' && s[i+1]=='H') return -1;
        }
        int res = 0;
        for(int i=0;i<n;i++){
            if(i+2<n && s[i]=='H' && s[i+2]=='H'){
                res++;
                s[i] = '.';
                s[i+2] = '.';
            }
        }
        for(int i=0;i<n;i++){
            if(s[i]=='H'){
                res++;
            }
        }
        return res;
    }
};