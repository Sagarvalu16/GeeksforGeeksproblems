class Solution {
  public:
    int findFinger(int n) {
        int r = n % 8;
        if (r == 0) return 2;
        if (r <= 5) return r;
        return 10 - r; 
    }
};
