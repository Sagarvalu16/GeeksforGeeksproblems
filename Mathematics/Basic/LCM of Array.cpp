class Solution {
  public:
    int lcmOfArray(vector<int>& a) {
        int smallest = 1;
      for(int ele : a){
         smallest = lcm(smallest,ele);
      }
      return smallest;
    }
};
