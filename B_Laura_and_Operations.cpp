#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int x,y,z;
        cin>>x>>y>>z;

        cout<<(y%2==z%2)<<" "<<(x%2==z%2)<<" "<<(x%2==y%2)<<endl;
    }
}