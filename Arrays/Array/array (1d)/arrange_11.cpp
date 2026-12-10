#include <bits/stdc++.h>
using namespace std;
int main(){
    int arr[5];
    cout<<"Enter the array of 5 size"<<endl;
    for(int i=0;i<=4;i++){
      cin>>arr[i];
    }
    for(int i=0;i<=4;i++){
        for(int j=0;j<=4;j++){
            if(arr[i]<arr[j]){
                int c=arr[j];
                arr[j]=arr[i];
                arr[i]=c;
            }
        }
    }
     for(int i=0;i<=4;i++){
      cout<<arr[i]<<" ,";
    }
    return 0;
}
