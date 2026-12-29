class Solution {
  public:
    bool checkSpy(int n) {
       int sum =0;
       int pro = 1;
       while(n>0){
           int ld = n%10;
           n = n/10;
           sum  += ld;
           pro *= ld;
       }
       return sum == pro;
    }
};
