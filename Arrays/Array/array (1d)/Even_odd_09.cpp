#include <bits/stdc++.h>
using namespace std;
int main(){
    int arr[10];
    cout<<"Enter the array of 10 size"<<endl;
    for(int i=0;i<=9;i++){
      cin>>arr[i];
    }
    cout<<"EVEN VALUES"<<" ";
    for(int i=0;i<=9;i++){
        if((arr[i])%2==0){
            cout<<arr[i]<<" ,";
        }
    }
    cout<<"ODD VALUES";
    for(int i=0;i<=9;i++){
        if((arr[i]%2)!=0){
            cout<<arr[i]<<" ,";
        }
    }
    return 0;
}
