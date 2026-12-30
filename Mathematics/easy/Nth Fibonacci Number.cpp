class Solution {
  public:
    int nthFibonacci(int n) {
        if(n==0) return 0;
      int a=0;
      int b=1;
      int next =0;
      int i =1;
      while (n>=i){
          next = a+b;
          a=b;
          b = next;
          i++;
      }
      return next-(b-a);
    }
};
