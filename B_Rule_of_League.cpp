#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,x,y;
        cin>>n>>x>>y;

        int k=max(x,y);
        if(min(x,y)!=0 || k==0 || (n-1)%k!=0){
            cout<<-1<<endl;
            continue;
        }

        for(int i=0;i<n-1;i++){
            cout<<(i/k)*k+2<<" ";
        }
        cout<<endl;
    }
}