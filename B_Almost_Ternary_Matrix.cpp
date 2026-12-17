#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,m;
        cin>>n>>m;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int temp=(((i+1)/2)+((j+1)/2))%2;
                cout<<temp<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}