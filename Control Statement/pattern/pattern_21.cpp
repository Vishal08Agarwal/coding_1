#include <bits/stdc++.h>
using namespace std;
int main()
{
int n,sum;
cin>>n;
sum=n*2-1;
for(int i=1;i<=n;i++){
    if(i!=1){
        for(int j=1;j<=i-1;j++){
            cout<<"  ";
        }
    }
        for(int j=1;j<=sum;j++){
            cout<<"* ";
    }
    sum=sum-2;
     cout<<endl;
}
return 0;
}

