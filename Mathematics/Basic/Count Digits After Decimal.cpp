class Solution {
  public:
    int countDecimal(int a, int b) {
        
        int g = gcd(a, b);
        b /= g;

        int count2 = 0, count5 = 0;

        
        while (b % 2 == 0) {
            b /= 2;
            count2++;
        }

       
        while (b % 5 == 0) {
            b /= 5;
            count5++;
        }

        
        if (b != 1) {
            return -1;
        }

        return max(count2, count5);
    }
};
