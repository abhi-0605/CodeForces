#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        long long sum=0;
        long long ans=LLONG_MAX;

        for(int i=1;i<=n;i++){
            long long x;
            cin>>x;
            sum+=x;
            ans=min(ans,sum/i);
            cout<<ans<<" ";
        }
    }
}