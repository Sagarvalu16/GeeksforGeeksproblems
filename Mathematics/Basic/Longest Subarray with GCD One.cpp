class Solution {
  public:
    int longestSubarray(vector<int>& arr) {
        int gd = 0; 
        for (int x : arr) {
            gd = gcd(gd, x);
            if (gd == 1) {
                return arr.size();
            }
        }
        return -1;
    }
};
