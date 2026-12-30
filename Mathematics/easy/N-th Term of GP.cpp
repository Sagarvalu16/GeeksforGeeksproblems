class Solution {
  public:
    int nthTerm(int a, int r, int n) {
        const long long MOD = 1000000007;
        long long res = 1;
        long long base = r % MOD;
        int exp = n - 1;

        while (exp > 0) {
            if (exp % 2 == 1) {
                res = (res * base) % MOD;
            }
            base = (base * base) % MOD;
            exp /= 2;
        }

        return (int)(((a % MOD) * res) % MOD);
    }
};
