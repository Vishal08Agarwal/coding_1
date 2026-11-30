#include <bits/stdc++.h>
using namespace std;

int main(){
    int n=5;
    char c='E';
    for(int i=1;i<=5;i++){
        if(i!=1){
        for(int j=1;j<=i-1;j++){
            cout<<"  ";
        }
    }
        for(int j=0;j<=n-i;j++){
        cout<<c<<" ";
    }
    c--;
        cout<<endl;
    }
    return 0;
}

/*

E E E E E 
  D D D D 
    C C C 
      B B 
        A 

        
*/