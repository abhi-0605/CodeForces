#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n;
    cin>>n;
    int m;
    cin>>m;

    vector<pair<int,long long>>arr(m);
    for(auto &it:arr){
        cin>>it.second>>it.first;

    }

    sort(arr.rbegin(),arr.rend());

    long long ans=0;
    for(auto &[matches,boxes]:arr){
        long long take=min(n,boxes);
        ans+=take*matches;
        n-=take;
        if(n==0) break;
    }
    cout<<ans<<endl;
}