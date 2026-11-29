#include<bits/stdc++.h>
using namespace std;

long long sol(long long a,long long b,long long c){
    if((b-a)*(c-a)<=0){
        return 0;
    }

    return min(llabs(b-a),llabs(c-a));
}


int main(){
    int t;
    cin>>t;

    while(t--){
        long long xa,ya,xb,yb,xc,yc;
        cin>>xa>>ya>>xb>>yb>>xc>>yc;

        cout<<1+sol(xa,xb,xc)+sol(ya,yb,yc)<<endl;
    }
}