class Solution {
public:
    int smallestRepunitDivByK(int k) {
        long long n = 0;
        if(k%2==0 || k%5==0) return -1;
        for(int i=1;;i++){
            n = (n*10+1)%k;
            if(!n) return i;
        }
        return -1;
    }
};