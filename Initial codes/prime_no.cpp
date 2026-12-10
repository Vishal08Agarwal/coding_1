#include <iostream>
using namespace std;
int main()
{
int i,n,c=0;
cin>>n;
for(i=2;i<=n/2;i++)
{
    if(n%i==0)
    {
      c=-1;
      break;
    }
}
if(c==0)
    {
      cout<<"no is a prime no";
    }
    else
    {
        cout<<"no is composite no";
    }
return 0;   
}