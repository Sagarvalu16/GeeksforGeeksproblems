class Solution {
  public:
  int sumdigit(int n){
      string s = to_string(n);
      int sum =0;
      for(char ch : s){
          sum += (ch - '0');
      }
      return sum;
  }
    int digitalRoot(int n) {
        if(n<9) return n;
        
        while (n>9){
            n = sumdigit(n);
        }
        return n;
    }
};
