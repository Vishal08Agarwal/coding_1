#include <bits/stdc++.h>
using namespace std;

int main() {
 int min=INT_MAX;
 int arr[5];
 for(int i=0;i<=4;i++){
    cin>>arr[i];
 }
 for(int i=0;i<=4;i++){
    if(arr[i]<min){
        min=arr[i];
    }
}
   cout<<min;
 }
