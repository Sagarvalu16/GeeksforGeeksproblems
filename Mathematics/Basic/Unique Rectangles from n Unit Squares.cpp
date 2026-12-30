class Solution {
  public:
    int noOfUniqueRectangles(int n) {
        int count = n; 
        for (int i = 2; i * i <= n; i++) {
            count += (n / i) - i + 1;
        }
        return count;
    }
};
