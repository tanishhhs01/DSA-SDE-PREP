    class Solution {
    public:
    long long MOD = 1000000007;
        long long pow(long long x,long long n) {
            long long ans = 1;
            while(n > 0) {
            if(n % 2 == 0) {
                x = (x * x) % MOD;
                n = n/2;
            }
            else {
                ans = (ans * x) % MOD;
                n = n - 1;
            }
        
            }
            return ans;
        }
        int countGoodNumbers(long long n) {
            long long odd = (n + 1)/2;
           
            long long even = n/2;
            int ans = (pow(5,odd) * pow(4,even)) % MOD;
            return ans;
        }
    };