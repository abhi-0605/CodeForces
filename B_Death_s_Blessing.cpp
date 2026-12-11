#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        long long sum=0;
        long long maxi=LLONG_MIN;
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            sum+=x;
        }
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            sum+=x;
            maxi=max(maxi,x);
        }

        cout<<sum-maxi<<endl;
    }
}