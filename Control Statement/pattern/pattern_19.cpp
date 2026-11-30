#include <bits/stdc++.h>
using namespace std;

int main(){
    int n=4;
    for(int i=0;i<=3;i++){
        for(int j=(n-i-1);j>=1;j--){
            cout<<"  ";
        }
        for(int j=1;j<=(i*2+1);j++){
        cout<<"* ";}
        cout<<endl;
    }
    return 0;
}

/*


      * 
    * * * 
  * * * * * 
* * * * * * * 

*/