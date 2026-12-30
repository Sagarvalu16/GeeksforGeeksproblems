class Solution {
  public:    
    int countRotations(string& s) {
        int count =0;
      for (int i = 1; i <= s.size(); i++) {
          int val = (s[s.size() - 2] - '0')*10 + (s[s.size()-1] - '0');
          if (s[0] != '0'  && val%4 == 0) {
              count++;
          }
          s.insert(0, 1, s[s.size() - 1]);
          s.erase(s.size() - 1, 1);
        }
       return count;
    }
};
