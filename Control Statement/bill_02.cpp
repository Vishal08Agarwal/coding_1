#include <bits/stdc++.h>
using namespace std;
                               
int main() {
   int unit;
   cout<<"Enter units";
   cin>>unit;
   double bill=0;
   if(unit<=100){
    bill=(unit*3.10)+120;
   }
   else if(unit>100&&unit<=200){
    bill=(unit*4.10)+160;
   }
   else if(unit>200&&unit<=300){
    bill=(unit*5.20)+210;
   }
   else if(unit>300&&unit<=400){
    bill=(unit*6.15)+260;
   }
   else{
    bill=(unit*8.25)+310;
   }
   bill=1.18*bill;
   cout<<bill;
    return 0;
}
