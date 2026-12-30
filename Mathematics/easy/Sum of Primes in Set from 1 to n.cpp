class Solution {
  public:
  bool isprime(int n){
      for(int i=2;i<=sqrt(n);i++){
          if(n%i == 0) return false;
      }
      return true;
  }
    int primeSum(int n) {
        int sum = 0;
        for(int i=2;i<=n;i++){
            if(isprime(i)){
                sum += i;
            }
        }
        return sum;
    }
};
