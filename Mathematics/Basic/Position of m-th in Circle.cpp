class Solution {
  public:
    int findPosition(int n, int m, int k) {
        return (k - 1 + m - 1) % n + 1;
    }
};
