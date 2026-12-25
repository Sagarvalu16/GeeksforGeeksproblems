class Solution {
  public:
  bool isleap(int y){
      return ((y%4 == 0) && (y%100 != 0) || (y%400 == 0));
  }
  int countday(int d , int m , int y){
      int arr[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
      int days  = d;
       for(int i=1;i<y;i++){
           days += isleap(i)?366:365;
       }
       
       for(int i=0;i<m-1;i++){
           days += arr[i];
       }
       if(m>2 && isleap(y)){
           days++;
       }
       return days;
  }
    int numOfDays(int d1, int m1, int y1, int d2, int m2, int y2) {
        int date1 = countday(d1,m1,y1);
        int date2 = countday(d2,m2,y2);
        
        return abs(date2 - date1);
    }
};
