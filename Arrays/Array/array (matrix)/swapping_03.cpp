#include <bits/stdc++.h>
using namespace std;

int main() {
    int num[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>num[i][j];
            }
        }
        for(int i=0;i<3;i++){
        for(int j=i+1;j<3;j++){
            swap(num[i][j],num[j][i]);
            }
        }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<num[i][j]<<" ";
            }
            cout<<endl;
        }
}