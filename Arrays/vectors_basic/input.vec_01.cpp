#include <bits/stdc++.h>
using namespace std;

int main() {
    vector <int> vec;
    int n;
    cout<<"Enter the size of vector"<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        int c=0;
        cin>>c;
        vec.push_back(c);
        cout<<vec[i]<<", ";
    }
 return 0;
}
