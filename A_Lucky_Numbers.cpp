#include<bits/stdc++.h>
using namespace std;

int fun(int n){
    int maxi=0,mini=9;
    while(n){
        int d=n%10;
        maxi=max(maxi,d);
        mini=min(mini,d);
        n/=10;
    }
    return maxi-mini;
}
int main(){
    int t;
    cin>>t;

    while(t--){
        int l,r;
        cin>>l>>r;

        int ans=l,bestval=fun(l);
        for(int i=l+1;i<=r && bestval<9;i++){
            int v=fun(i);
            if(v>bestval){
                bestval=v;
                ans=i;
            }
        }
        cout<<ans<<endl;
    }
}