#include <iostream>
using namespace std;
int main()
{
    int dig,rev=0;
    cin>>dig;
    while(dig>0){
        int temp=dig%10;
        rev=rev*10+temp;
        dig/=10;
    }
    cout<<rev;
return 0;   
}