#include <bits/stdc++.h>
using namespace std;
int main(){
    int arr[5];
    int tar,pos=0;
    cout<<"Enter the array till 4 index";
    for(int i=0;i<=4;i++){
        cin>>arr[i];
    }
    cout<<"Enter the element to be searched";
    cin>>tar;
    for(int i=0;i<=4;i++){
        if(tar==arr[i]){
          pos=i;
        }
    }
    if(pos==0){
        cout<<"given element is not in the array";
    }
    else{
        cout<<"The given number is on "<<pos<<" index";
    }
}