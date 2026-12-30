class Solution {
  public:
  
    long long sumOfDivisors(long long n) {
        long long res =0;
        for(int i=1;i<=n;i++){
            res += i * (n / i);
        }
        return res;
    }
};
