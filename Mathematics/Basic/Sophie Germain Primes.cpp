class Solution {
  public:
 bool isPrime(int n) {
     if(n ==1 ) return false;
     if(n== 2)return true;
     if(n==3)return true;

      for (int i=2 ; i<n/2 ; i++){
          if(n%i == 0){
              return false;
          }
      }

      return  true; 
    }
    vector<int> sophiePrimes(int n) {
        vector<int>res;
        for(int i=1;i<n;i++){
            if(isPrime(i) && isPrime(2*i + 1)){
                res.push_back(i);
            }   
        }
        return res;
    }
};
