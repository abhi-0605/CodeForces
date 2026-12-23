#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int>arr(n+1);
        for(int i=1;i<=n;i++){
            cin>>arr[i];
        }
        bool flag=true;

        for(int i=1;i<=n;i++){
            if(arr[i]==i) continue;

            if(i<n && arr[i]==i+1 && arr[i+1]==i){
                i++;
            }else{
                flag=false;
                break;
            }
        }

        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

    }
}