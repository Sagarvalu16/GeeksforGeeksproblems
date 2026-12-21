class Solution {
  public:
    vector<int> quadraticRoots(int a, int b, int c) {
        vector<int>res;
        int D = b*b - 4*a*c;
        if(D<0){
            res.push_back(-1);
        }
        else if(D==0){
            res.push_back(floor(-b /(2*a)));
            res.push_back(floor(-b /(2*a)));
        }
        else{
            res.push_back(floor((-b+sqrt(D))/(2*a)));
            res.push_back(floor((-b-sqrt(D))/(2*a)));
            
        } 
         return res;
    }
};
