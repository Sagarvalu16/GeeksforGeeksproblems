class Solution {
  public:
    double findArea(int a, int b, int c) {
        double area=0.0;
        if((a+b)<c || (b+c)<a || (a+c)<b)return area;
        
            double s =(a+b+c)/2.0;
          
            area = sqrt(s*(s-a)*(s-b)*(s-c));
            return floor(area * 1000.0) / 1000.0;
    }
};
