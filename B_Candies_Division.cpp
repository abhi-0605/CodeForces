#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        long long n,k;
        cin>>n>>k;

        long long b=(n/k)*k;
        long long r=n%k;

        cout<<b+min(r,k/2)<<endl;

    }
    return 0;
}