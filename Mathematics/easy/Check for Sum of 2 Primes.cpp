class Solution {
  public:
  bool isprime(int n){
       for(int i=2;i<=sqrt(n);i++){
           if(n%i == 0) return false;
       }
       return true;
   }
    bool isSumOfTwo(int n) {
        for(int i=2;i<=n/2;i++){
            if(isprime(i) && isprime(n-i)) return true;
        }
        return false;
    }
};
