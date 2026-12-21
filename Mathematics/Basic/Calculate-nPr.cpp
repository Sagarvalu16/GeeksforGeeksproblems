class Solution {
  public:
    long long fect(int n){
        if(n==0 || n==1) return 1;
        return n*fect(n-1);
    }
    long long nPr(int n, int r) {
        
     long long res = fect(n)/(fect(n-r));
     return res;
    }
};
