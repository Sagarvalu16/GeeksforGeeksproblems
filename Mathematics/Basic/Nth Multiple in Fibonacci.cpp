class Solution {
  public:
    int findPosition(int a, int n) {
        if (a == 1) return n;

        int f1 = 1, f2 = 1; 
        int pos = 2;

        while (true) {
            int next = (f1 + f2) % a;
            pos++;
            f1 = f2;
            f2 = next;

            if (next == 0) {
                return pos * n;
            }
        }
    }
};
