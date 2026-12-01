class Solution {
public:
    long long gcda(long long a ,long long b){
        return (1LL*a*b)/std::gcd(a,b);
    }
    long long gcdb(long long a ,long long b,long long c){
        return gcda(a,gcda(b,c));
    }
    int nthUglyNumber(long long n, long long a, long long b, long long c) {
        long long low = 1,high = 2e9;
        int  ans = 0;
        while(low<=high){
            long long mid = low  + (high-low)/2;
            long long at = mid/a + mid/b + mid/c - mid/gcda(a,c) - mid/gcda(b,c) - mid/gcda(a,b) + mid/gcdb(a,b,c);
            if(at==n && (mid%a==0 || mid%b==0 || mid%c==0)){
                return mid;
            }
            else if(at<n){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return ans;
    }
};