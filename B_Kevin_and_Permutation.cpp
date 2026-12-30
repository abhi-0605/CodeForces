#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,k;
        cin>>n>>k;

        vector<int>arr(n);
        int mini=1;
        int maxi=n/k+1;

        for(int i=1;i<=n;i++){
            if(i%k==0){
                arr[i-1]=mini++;
            }else{
                arr[i-1]=maxi++;
            }
        }

        for(int i:arr){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}