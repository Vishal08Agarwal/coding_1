#include <iostream>
using namespace std;
int main()
{
int n,a=1,b=1,sum=2;
cin>>n;
cout<<a<<" ,"<<b;
while(sum<=n){
    cout<< " ,"<<sum;
    a=b;
     b=sum;
     sum=a+b;
}
return 0;   
}