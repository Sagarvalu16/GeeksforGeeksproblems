class Solution {
  public:
  int reverse(int n){
      int res = 0;
      while(n>0){
          int ld = n%10;
          n /= 10;
          res = res*10 + ld;
        }
      return res;
    }
    int isSumPalindrome(int n) {
        int res = n;
        if (n == reverse(n)) return n;
        for(int i=1;i<6;i++){
            res += reverse(res);
            if(res == reverse(res)) return res;
        }
        return -1;
    }
};
