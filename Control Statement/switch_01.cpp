#include <bits/stdc++.h>
using namespace std;
                               
int main() {
    int N,a,x,b;
    double y;
    cout<<"Enter the value of N (between 1 and 4),a,x,b";
    cin>>N;
    cin>>a>>x>>b;
    switch (N)
    {
        case 1:
        if(b!=0){
        y=a*x%b;
        cout<<y;
        }
        else{
            cout<<"invalid valude of b";
        }
    
        break;

        case 2:
        y=pow(a,x) + pow(b,b);
        cout<<y;
        break;

        case 3:
        y=-(b*x);
        cout<<y;
        break;

        case 4:
        y=-a+x/b;
        cout<<y;
        break;

        default:
        cout<<"invalid input value of N";
    }
    return 0;
}
