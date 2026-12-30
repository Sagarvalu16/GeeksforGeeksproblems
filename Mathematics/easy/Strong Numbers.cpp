class Solution {
  public:
  public:
  int fectorial(int n){
      if(n==1 || n==0) return 1;
      return n*fectorial(n-1);
  }
    bool isStrong(int n) {
        long long sum =0;
        string s = to_string(n);
        for(char ch:s){
            sum += fectorial((ch)-'0');
        }
        return sum == n;
    }
};
