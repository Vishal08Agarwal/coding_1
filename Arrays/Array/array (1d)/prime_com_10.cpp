#include <bits/stdc++.h>
using namespace std;
int main(){
    int arr[10];
    cout<<"Enter the array of 10 size"<<endl;
    for(int i=0;i<=9;i++){
      cin>>arr[i];
    }
    cout<<"PRIME VALUES"<<" ";
    for(int i=0;i<=9;i++){
        int res=0;
        if(arr[i]!=1){
            for(int j=2;j<=(arr[i]/2);j++){
              if(arr[i]%j==0){
                res=-1;
              }
            }
            if(res==0)
            cout<<arr[i]<<" ,";
        }
        else{
            cout<<arr[i]<<" ,";
        }
    }
    cout<<"COMPOSITE VALUES"<<" ";
    for(int i=0;i<=9;i++){
        int res=0;
        if(arr[i]!=1){
            for(int j=2;j<=(arr[i]/2);j++){
              if(arr[i]%j==0){
                res=-1;
              }
            }
            if(res==-1)
            cout<<arr[i]<<" ,";
        }
        else{
            cout<<arr[i]<<" ,";
        }
    }
    return 0;
}
