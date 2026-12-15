#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        long long n,m,p,q;
        cin>>n>>m>>p>>q;

        if(n%p==0){
            cout<<(m==(n/p)*q?"YES":"NO")<<endl;
        }else{
            cout<<"YES"<<endl;
        }
    }
    return 0;
}