class Solution {
  public:
    int totalDigits(int n) {
        if(n<10) return n;
        else if(n>9 && n<100) return 9+2*(n-9);
        else if(n>99 && n<1000) return 189 + 3*(n-99);
        else if(n>999 && n<10000) return 2889 + 4*(n-999);
        else if(n>9999 && n<100000) return 38889 + 5*(n-9999);
        else return 38895;
    }
};
