#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int a,b,c;
        cin>>a>>b>>c;

        int mini=min({a,b,c});
        int maxi=max({a,b,c});

        cout<<2*max(0,maxi-mini-2)<<endl;
    }
    return 0;
}