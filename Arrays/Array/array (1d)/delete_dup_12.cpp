#include <bits/stdc++.h>
using namespace std;
int main(){
    int arr[5],farr[5];
    cout<<"Enter the array of 5 size"<<endl;
    for(int i=0;i<=4;i++){
      cin>>arr[i];
    }
    int n=5;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
           if(arr[i]==arr[j]){
            for(int k=j;k<n-1;k++){
               arr[k]=arr[k+1];
            }
            n--;
            j--;
           }
        }
    }
    cout<<"Array after update";
    for(int i=0;i<n;i++){
      cout<<arr[i]<<" ,";
    }
    return 0;
}