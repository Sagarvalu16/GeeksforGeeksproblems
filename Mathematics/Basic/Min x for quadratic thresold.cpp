class Solution {
  public:
    int minX(int a, int b, int c, int k) {
        for(int i=0;i<=k;i++){
            if(((a*i*i) + (b*i) + c) >= k ) return i;
        }
        return -1;
    }
};
