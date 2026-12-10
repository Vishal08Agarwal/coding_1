#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array "<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
      cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        int c=1;
        for(int j=i+1;j<n;j++){
          if(arr[i]==arr[j]){
            c++;
          }
        }
        if(c!=1){
            cout<<arr[i]<<" appears "<<c<<" times"<<endl;
        }
    }
    return 0;
}