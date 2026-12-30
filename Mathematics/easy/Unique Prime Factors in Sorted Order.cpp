class Solution {
  public:
  bool isprime(int n){
      for(int i=2;i<=sqrt(n);i++){
          if(n%i == 0) return false;
      }
      return true;
  }
    vector<int> primeFac(int n) {
        vector<int>res;
        for(int i=2;i<=n;i++){
            if(n%i == 0 && isprime(i)){
                res.push_back(i);
            }
        }
       return res; 
    }
};
