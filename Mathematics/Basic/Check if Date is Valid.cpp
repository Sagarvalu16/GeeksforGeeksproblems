#include <bits/stdc++.h>
using namespace std;
 bool isleap(int y){
     return (y%4 == 0 && y%100 != 0) || (y%400 == 0);
 }

int main() {
    int d, m, y;
    cin >> d >> m >> y;

    if(y>9999 || y<1800){
        cout<<"false";
        return 0;
    }
    else if(m>12){
        cout<<"false";
        return 0;
        
    }
    if (m == 2) {
        int maxDays = isleap(y) ? 29 : 28;
        if (d > maxDays) {
            cout << "false";
            return 0;
        }
        else{
            cout<<"true";
            return 0;
        }
        
    }
    else if(m==4 || m==6 || m==9 || m==11){
        if(d>30) cout<<"false";
       
        else cout<<"true";
         return 0;
    }
    else if(m==1 || m==3 || m==5 || m==7 ||m==8 || m==10 || m==12){
        if(d>31) cout<<"false";
         else cout<<"true";
        return 0;
    }
    else cout<<"true";

    return 0;
}
