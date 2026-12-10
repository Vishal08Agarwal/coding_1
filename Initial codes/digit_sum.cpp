#include <iostream>
using namespace std;
int main()
{
    int dig,sum=0;
    cin>>dig;
    while(dig>0){
        int temp=dig%10;
        sum+=temp;
        dig=dig/10;
    }
    cout<<sum;
return 0;   
}