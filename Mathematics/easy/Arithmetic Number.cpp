class Solution {
  public:
    bool inSequence(int a, int b, int c) {
        if (c == 0) return a == b;
        return (a <= b && (b - a) % c == 0);
    }
};
