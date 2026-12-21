class Solution {
  public:
    int absolute(int n) {
      if(n<0){
          return n +(2* -n);
      }
      return n;
    }
};
