class Solution {
  public:
    long long getSmallestDivNum(long long n) {
      
     long long res = 1;
     for(int i=1;i<=n;i++){
         res = lcm(res,i);
     }
     return res;
    }
};
